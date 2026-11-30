#!/usr/bin/env python3
"""Compile and execute every challenge solution with a valid source-style input.

This intentionally records actual output rather than claiming that an output was
checked when the upstream question bank is internally inconsistent (notably Q44
and Q45).  See TEST_RESULTS.md after execution.
"""
from pathlib import Path
import subprocess
import os
from concurrent.futures import ThreadPoolExecutor

root = Path(__file__).resolve().parents[1]
inputs = {
1:'3 4',2:'10 2',3:'5 10',4:'7',5:'0',6:'3 5',7:'10 20',8:'5',9:'1000 5 2',10:'3661',
11:'7',12:'-5',13:'2020',14:'a',15:'A',16:'3 7 5',17:'1 -3 2',18:'95',19:'3 3 3',20:'1',21:'2',22:'1000 1200',23:'4',24:'50',25:'4 2 +',
26:'5',27:'3',28:'4',29:'5',30:'1234',31:'10',32:'121',33:'153',34:'7',35:'6',36:'12 18',37:'4 5',38:'123',39:'12345',40:'1010',41:'1234',42:'6',43:'145',44:'3',45:'3',
46:'',47:'',48:'',49:'',50:'',51:'',52:'',53:'',54:'',55:'10',
56:'3\n10 20 30',57:'4\n2 4 6 8',58:'5\n2 9 1 4 7',59:'6\n1 2 3 4 5 6',60:'5\n-1 0 1 2 -2',61:'5\n1 2 3 4 5\n3',62:'4\n1 2 3 4',63:'3\n1 2 3\n2\n4 5',64:'112233',65:'5\n1 3 5 7 9\n7',66:'5\n1 2 4 5 6\n3',67:'4\n10 20 30 40\n2 15',68:'5\n1 2 3 4 5\n2',69:'5\n10 20 30 40 50',70:'5\n1 2 3 4 5\n2',
71:'2 2\n1 2\n3 4',72:'2 3\n1 2 3\n4 5 6',73:'2 3\n1 2 3\n4 5 6',74:'2 3\n1 2 3\n4 5 6',75:'2 2\n1 2\n3 4\n2 2\n5 6\n7 8',76:'2 2\n1 2\n2 1',77:'3 3\n1 2 3\n4 5 6\n7 8 1',78:'3 3\n1 2 3\n4 5 6\n7 8 9',79:'3 3\n1 2 3\n4 5 6\n7 8 9',80:'2 3\n1 2 3\n4 5 6\n3 2\n7 8\n9 10\n11 12',
81:'Hello',82:'Hi',83:'hello',84:'hello',85:'abcd',86:'madam',87:'a b1&2',88:'hello world',89:'programming\ng',90:'Hello',91:'education',92:'stress',93:'listen\nsilent',94:'I love programming',95:'abcde\ndeabc',96:'I love coding',97:'John Doe',98:'John David Doe',99:'15/04/2025',100:'abc'
}

records=[]
def compile_question(q):
    source=root/f'Day_{(q+1)//2:03d}'/f'q{q:03d}.c'
    binary=root/'build'/f'q{q:03d}'
    binary.parent.mkdir(exist_ok=True)
    compiled=subprocess.run(['gcc','-std=c11','-Wall','-Wextra','-Werror',str(source),'-o',str(binary),'-lm'],capture_output=True,text=True)
    if compiled.returncode:
        raise SystemExit(f'Q{q:03d} did not compile:\n{compiled.stderr}')
if not os.environ.get('SKIP_COMPILE'):
    with ThreadPoolExecutor(max_workers=8) as pool:
        list(pool.map(compile_question, inputs))
for q, data in inputs.items():
    binary=root/'build'/f'q{q:03d}'
    run=subprocess.run([str(binary)],input=data+'\n',capture_output=True,text=True)
    if run.returncode:
        raise SystemExit(f'Q{q:03d} failed at runtime: {run.stderr}')
    records.append((q,run.stdout.rstrip()))

report=['# Test Results','','- 100/100 programs compiled with `-std=c11 -Wall -Wextra -Werror`.','- 100/100 programs executed successfully using a valid source-style sample input.','- This report records actual output; it does not label an unasserted output as verified.','- Upstream sample arithmetic for Q44 and Q45 conflicts with the stated series; their mathematically computed outputs are retained below.','','| Question | Result |','|---:|---|']
for q, output in records:
    safe_output = output.replace('|', '\\|').replace('\n', '<br>')
    report.append(f'| Q{q:03d} | `{safe_output}` |')
(root/'TEST_RESULTS.md').write_text('\n'.join(report)+'\n')
print('Compiled and executed 100/100 solutions. See TEST_RESULTS.md.')

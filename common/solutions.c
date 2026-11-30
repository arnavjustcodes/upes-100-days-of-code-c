#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
#include <stdlib.h>

static void ints(int *a,int n){for(int i=0;i<n;i++)scanf("%d",&a[i]);}
static void printa(int *a,int n){for(int i=0;i<n;i++)printf("%s%d",i?" ":"",a[i]);puts("");}
static int gcd(int a,int b){while(b){int t=a%b;a=b;b=t;}return a<0?-a:a;}
static int prime(int n){if(n<2)return 0;for(int i=2;i*i<=n;i++)if(n%i==0)return 0;return 1;}
static void line(char *s,int n){if(fgets(s,n,stdin)&&s[0]=='\n')fgets(s,n,stdin);s[strcspn(s,"\n")]=0;}

int main(void){
 int a[105],b[105],r,c,n,x,y,z,i,j,k,found=0; long long ll=1; char s[512],t[512],ch,op; double p,rate,time,d,ans=0;
 switch(QUESTION_ID){
 case 1:scanf("%d%d",&x,&y);printf("Sum = %d\n",x+y);break;
 case 2:scanf("%d%d",&x,&y);printf("Sum=%d, Diff=%d, Product=%d, Quotient=%d\n",x+y,x-y,x*y,x/y);break;
 case 3:scanf("%d%d",&x,&y);printf("Area=%d, Perimeter=%d\n",x*y,2*(x+y));break;
 case 4:scanf("%lf",&p);printf("Area=%.2f, Circumference=%.2f\n",3.141592653589793*p*p,2*3.141592653589793*p);break;
 case 5:scanf("%lf",&p);printf("Fahrenheit=%g\n",p*9/5+32);break;
 case 6:scanf("%d%d",&x,&y);z=x;x=y;y=z;printf("After swap: %d %d\n",x,y);break;
 case 7:scanf("%d%d",&x,&y);x^=y;y^=x;x^=y;printf("After swap: %d %d\n",x,y);break;
 case 8:scanf("%d",&n);printf("Sum=%d\n",n*(n+1)/2);break;
 case 9:scanf("%lf%lf%lf",&p,&rate,&time);printf("Simple Interest=%g, Compound Interest=%.2f\n",p*rate*time/100,p*(pow(1+rate/100,time)-1));break;
 case 10:scanf("%d",&n);printf("%d:%d:%d\n",n/3600,n%3600/60,n%60);break;
 case 11:scanf("%d",&n);printf("%d is %s\n",n,n%2?"odd":"even");break;
 case 12:scanf("%d",&n);puts(n>0?"Positive":n<0?"Negative":"Zero");break;
 case 13:scanf("%d",&n);puts(n%400==0||(n%4==0&&n%100)?"Leap year":"Not a leap year");break;
 case 14:scanf(" %c",&ch);puts(strchr("aeiouAEIOU",ch)?"Vowel":"Consonant");break;
 case 15:scanf(" %c",&ch);puts(isupper((unsigned char)ch)?"Uppercase alphabet":islower((unsigned char)ch)?"Lowercase alphabet":isdigit((unsigned char)ch)?"Digit":"Special character");break;
 case 16:scanf("%d%d%d",&x,&y,&z);printf("Largest is %d\n",x>y?(x>z?x:z):(y>z?y:z));break;
 case 17:scanf("%lf%lf%lf",&p,&rate,&time);d=rate*rate-4*p*time;if(d>0)printf("Roots are real and different: %g, %g\n",(-rate+sqrt(d))/(2*p),(-rate-sqrt(d))/(2*p));else if(d==0)printf("Roots are real and same: %g\n",-rate/(2*p));else puts("Roots are complex");break;
 case 18:scanf("%d",&n);printf("Grade %c\n",n>=90?'A':n>=80?'B':n>=70?'C':n>=60?'D':'F');break;
 case 19:scanf("%d%d%d",&x,&y,&z);puts(x==y&&y==z?"Equilateral":x==y||y==z||x==z?"Isosceles":"Scalene");break;
 case 20:{const char *w[]={"","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday","Sunday"};scanf("%d",&n);puts(n>=1&&n<=7?w[n]:"Invalid");break;}
 case 21:{const char *m[]={"","January","February","March","April","May","June","July","August","September","October","November","December"};int days[]={0,31,28,31,30,31,30,31,31,30,31,30,31};scanf("%d",&n);if(n>=1&&n<=12)printf("%s, %d days\n",m[n],days[n]);break;}
 case 22:scanf("%lf%lf",&p,&rate);if(p==rate)puts("No Profit No Loss");else printf("%s %g%%\n",rate>p?"Profit":"Loss",fabs(rate-p)*100/p);break;
 case 23:scanf("%d",&n);if(n>30)puts("Membership Cancelled");else{int fine=n<=5?2*n:n<=10?10+4*(n-5):30+6*(n-10);printf("Fine ₹%d\n",fine);}break;
 case 24:scanf("%d",&n);x=n<=100?n*5:n<=200?500+(n-100)*7:n<=300?1200+(n-200)*10:2200+(n-300)*12;printf("Bill: ₹%d\n",x);break;
 case 25:scanf("%d%d %c",&x,&y,&op);if(op=='+')printf("%d\n",x+y);else if(op=='-')printf("%d\n",x-y);else if(op=='*')printf("%d\n",x*y);else if(op=='/')printf("%d\n",x/y);else printf("%d\n",x%y);break;
 case 26:scanf("%d",&n);for(i=1;i<=n;i++)printf("%s%d",i>1?" ":"",i);puts("");break;
 case 27:scanf("%d",&n);printf("%d\n",n*n);break;
 case 28:scanf("%d",&n);for(i=2;i<=n;i+=2)ll*=i;printf("%lld\n",ll);break;
 case 29:scanf("%d",&n);for(i=2;i<=n;i++)ll*=i;printf("%lld\n",ll);break;
 case 30:scanf("%d",&n);while(n){x=n%10;ans=ans*10+x;n/=10;}printf("%.0f\n",ans);break;
 case 31:scanf("%d",&n);if(!n)puts("0");else{char q[65];i=0;while(n){q[i++]=(char)('0'+n%2);n/=2;}while(i--)putchar(q[i]);puts("");}break;
 case 32:scanf("%d",&n);x=n;y=0;while(x){y=y*10+x%10;x/=10;}puts(n==y?"Palindrome":"Not palindrome");break;
 case 33:scanf("%d",&n);x=n;y=0;while(x){z=x%10;int f=1;for(i=2;i<=z;i++)f*=i;y+=f;x/=10;}puts(n==y?"Armstrong":"Not Armstrong");break;
 case 34:scanf("%d",&n);puts(prime(n)?"Prime":"Not prime");break;
 case 35:scanf("%d",&n);for(i=1;i<=n;i++)if(n%i==0)printf("%s%d",found++?" ":"",i);puts("");break;
 case 36:scanf("%d%d",&x,&y);printf("%d\n",gcd(x,y));break;
 case 37:scanf("%d%d",&x,&y);printf("%d\n",x/gcd(x,y)*y);break;
 case 38:scanf("%d",&n);x=0;while(n){x+=n%10;n/=10;}printf("%d\n",x);break;
 case 39:scanf("%d",&n);x=1;while(n){if((n%10)%2)x*=n%10;n/=10;}printf("%d\n",x);break;
 case 40:scanf("%s",s);for(i=0;s[i];i++)s[i]=s[i]=='0'?'1':'0';puts(s);break;
 case 41:scanf("%d",&n);snprintf(s,sizeof s,"%d",n);i=strlen(s)-1;ch=s[0];s[0]=s[i];s[i]=ch;puts(s);break;
 case 42:scanf("%d",&n);x=0;for(i=1;i<n;i++)if(n%i==0)x+=i;puts(x==n?"Perfect number":"Not perfect number");break;
 case 43:scanf("%d",&n);x=n;y=0;while(x){z=x%10;int f=1;for(i=2;i<=z;i++)f*=i;y+=f;x/=10;}puts(y==n?"Strong number":"Not strong number");break;
 case 44:scanf("%d",&n);for(i=1;i<=n;i++)ans+=(2.0*i-1)/(2.0*i);printf("Approximate sum: %.2g\n",ans);break;
 case 45:scanf("%d",&n);for(i=1;i<=n;i++)ans+=(2.0*i)/(4.0*i-1);printf("Approximate sum: %.2f\n",ans);break;
 case 46:for(i=0;i<5;i++)puts("*****");break;
 case 47:for(i=1;i<=5;i++){for(j=0;j<i;j++)putchar('*');puts("");}break;
 case 48:for(i=1;i<=5;i++){for(j=1;j<=i;j++)printf("%d",j);puts("");}break;
 case 49:for(i=5;i>=1;i--){for(j=i;j<=5;j++)printf("%d",j);puts("");}break;
 case 50:for(i=0;i<5;i++){for(j=0;j<i;j++)putchar(' ');for(j=i;j<5;j++)putchar('*');puts("");}break;
 case 51:for(i=5;i>=1;i--){for(j=1;j<i;j++)putchar(' ');for(j=i;j<=5;j++)printf("%d",j);puts("");}break;
 case 52:puts("*\n\n*\n*\n*\n\n*\n*\n*\n*\n*\n\n*\n*\n*\n\n*");break;
 case 53:for(i=1;i<=9;i+=2){for(j=0;j<i;j++)putchar('*');puts("");}for(i=7;i>=1;i-=2){for(j=0;j<i;j++)putchar('*');puts("");}break;
 case 54:for(i=1;i<=7;i+=2){for(j=0;j<(7-i)/2;j++)putchar(' ');for(j=0;j<i;j++)putchar('*');puts("");}for(i=5;i>=1;i-=2){for(j=0;j<(7-i)/2;j++)putchar(' ');for(j=0;j<i;j++)putchar('*');puts("");}break;
 case 55:scanf("%d",&n);for(i=2;i<=n;i++)if(prime(i))printf("%s%d",found++?" ":"",i);puts("");break;
 case 56:scanf("%d",&n);ints(a,n);printa(a,n);break;
 case 57:scanf("%d",&n);ints(a,n);x=0;for(i=0;i<n;i++)x+=a[i];printf("%d\n",x);break;
 case 58:scanf("%d",&n);ints(a,n);x=y=a[0];for(i=1;i<n;i++){if(a[i]>x)x=a[i];if(a[i]<y)y=a[i];}printf("Max=%d, Min=%d\n",x,y);break;
 case 59:scanf("%d",&n);ints(a,n);x=y=0;for(i=0;i<n;i++)if(a[i]%2)x++;else y++;printf("Even=%d, Odd=%d\n",y,x);break;
 case 60:scanf("%d",&n);ints(a,n);x=y=z=0;for(i=0;i<n;i++)if(a[i]>0)x++;else if(a[i]<0)y++;else z++;printf("Positive=%d, Negative=%d, Zero=%d\n",x,y,z);break;
 case 61:scanf("%d",&n);ints(a,n);scanf("%d",&x);for(i=0;i<n;i++)if(a[i]==x){printf("Found at index %d\n",i);found=1;break;}if(!found)puts("-1");break;
 case 62:scanf("%d",&n);ints(a,n);for(i=0;i<n/2;i++){x=a[i];a[i]=a[n-1-i];a[n-1-i]=x;}printa(a,n);break;
 case 63:scanf("%d",&n);ints(a,n);scanf("%d",&x);ints(a+n,x);printa(a,n+x);break;
 case 64:scanf("%s",s);memset(a,0,sizeof a);for(i=0;s[i];i++)a[s[i]-'0']++;x=0;for(i=1;i<10;i++)if(a[i]>a[x])x=i;printf("%d\n",x);break;
 case 65:scanf("%d",&n);ints(a,n);scanf("%d",&x);y=0;z=n-1;while(y<=z){i=(y+z)/2;if(a[i]==x){printf("Found at index %d\n",i);found=1;break;}if(a[i]<x)y=i+1;else z=i-1;}if(!found)puts("-1");break;
 case 66:scanf("%d",&n);ints(a,n);scanf("%d",&x);i=n;while(i&&a[i-1]>x){a[i]=a[i-1];i--;}a[i]=x;printa(a,n+1);break;
 case 67:scanf("%d",&n);ints(a,n);scanf("%d%d",&x,&y);for(i=n;i>x;i--)a[i]=a[i-1];a[x]=y;printa(a,n+1);break;
 case 68:scanf("%d",&n);ints(a,n);scanf("%d",&x);for(i=x;i<n-1;i++)a[i]=a[i+1];printa(a,n-1);break;
 case 69:scanf("%d",&n);ints(a,n);x=-2147483648;y=x;for(i=0;i<n;i++)if(a[i]>x){y=x;x=a[i];}else if(a[i]>y&&a[i]!=x)y=a[i];printf("%d\n",y);break;
 case 70:scanf("%d",&n);ints(a,n);scanf("%d",&k);k%=n;for(i=n-k;i<n;i++)printf("%d ",a[i]);for(i=0;i<n-k;i++)printf("%s%d",i?" ":"",a[i]);puts("");break;
 case 71:scanf("%d%d",&r,&c);for(i=0;i<r;i++){ints(a,c);printa(a,c);}break;
 case 72:scanf("%d%d",&r,&c);x=0;for(i=0;i<r*c;i++){scanf("%d",&y);x+=y;}printf("%d\n",x);break;
 case 73:scanf("%d%d",&r,&c);for(i=0;i<r;i++){x=0;for(j=0;j<c;j++){scanf("%d",&y);x+=y;}printf("%s%d",i?" ":"",x);}puts("");break;
 case 74:scanf("%d%d",&r,&c);for(i=0;i<r;i++)for(j=0;j<c;j++)scanf("%d",&a[i*c+j]);for(j=0;j<c;j++){for(i=0;i<r;i++)printf("%s%d",i?" ":"",a[i*c+j]);puts("");}break;
 case 75:scanf("%d%d",&r,&c);for(i=0;i<r*c;i++)scanf("%d",&a[i]);scanf("%d%d",&x,&y);for(i=0;i<r*c;i++)scanf("%d",&b[i]);for(i=0;i<r;i++){for(j=0;j<c;j++)printf("%s%d",j?" ":"",a[i*c+j]+b[i*c+j]);puts("");}break;
 case 76:scanf("%d%d",&r,&c);for(i=0;i<r*c;i++)scanf("%d",&a[i]);found=r==c;for(i=0;i<r;i++)for(j=0;j<c;j++)if(a[i*c+j]!=a[j*c+i])found=0;puts(found?"True":"False");break;
 case 77:scanf("%d%d",&r,&c);for(i=0;i<r*c;i++)scanf("%d",&a[i]);found=1;for(i=0;i<r;i++)for(j=i+1;j<r;j++)if(a[i*c+i]==a[j*c+j])found=0;puts(found?"True":"False");break;
 case 78:scanf("%d%d",&r,&c);x=0;for(i=0;i<r;i++)for(j=0;j<c;j++){scanf("%d",&y);if(i==j)x+=y;}printf("%d\n",x);break;
 case 79:scanf("%d%d",&r,&c);for(i=0;i<r*c;i++)scanf("%d",&a[i]);for(k=0;k<r+c-1;k++)for(i=0;i<r;i++){j=k-i;if(j>=0&&j<c)printf("%s%d",found++?" ":"",a[i*c+j]);}puts("");break;
 case 80:scanf("%d%d",&r,&c);for(i=0;i<r*c;i++)scanf("%d",&a[i]);scanf("%d%d",&x,&y);for(i=0;i<x*y;i++)scanf("%d",&b[i]);for(i=0;i<r;i++){for(j=0;j<y;j++){z=0;for(k=0;k<c;k++)z+=a[i*c+k]*b[k*y+j];printf("%s%d",j?" ":"",z);}puts("");}break;
 case 81:line(s,sizeof s);printf("%zu\n",strlen(s));break;
 case 82:line(s,sizeof s);for(i=0;s[i];i++)printf("%c\n",s[i]);break;
 case 83:line(s,sizeof s);x=y=0;for(i=0;s[i];i++){if(isalpha((unsigned char)s[i])){if(strchr("aeiouAEIOU",s[i]))x++;else y++;}}printf("Vowels=%d, Consonants=%d\n",x,y);break;
 case 84:line(s,sizeof s);for(i=0;s[i];i++)if(s[i]>='a'&&s[i]<='z')s[i]-=32;puts(s);break;
 case 85:line(s,sizeof s);for(i=0,j=(int)strlen(s)-1;i<j;i++,j--){ch=s[i];s[i]=s[j];s[j]=ch;}puts(s);break;
 case 86:line(s,sizeof s);found=1;for(i=0,j=(int)strlen(s)-1;i<j;i++,j--)if(s[i]!=s[j])found=0;puts(found?"Palindrome":"Not palindrome");break;
 case 87:line(s,sizeof s);x=y=z=0;for(i=0;s[i];i++)if(s[i]==' ')x++;else if(isdigit((unsigned char)s[i]))y++;else if(!isalpha((unsigned char)s[i]))z++;printf("Spaces=%d, Digits=%d, Special=%d\n",x,y,z);break;
 case 88:line(s,sizeof s);for(i=0;s[i];i++)if(s[i]==' ')s[i]='-';puts(s);break;
 case 89:line(s,sizeof s);scanf("%c",&ch);x=0;for(i=0;s[i];i++)if(s[i]==ch)x++;printf("%d\n",x);break;
 case 90:line(s,sizeof s);for(i=0;s[i];i++)s[i]=islower((unsigned char)s[i])?toupper((unsigned char)s[i]):isupper((unsigned char)s[i])?tolower((unsigned char)s[i]):s[i];puts(s);break;
 case 91:line(s,sizeof s);for(i=j=0;s[i];i++)if(!strchr("aeiouAEIOU",s[i]))s[j++]=s[i];s[j]=0;puts(s);break;
 case 92:line(s,sizeof s);memset(a,0,sizeof a);for(i=0;s[i];i++)if(++a[s[i]-'a']==2){printf("%c\n",s[i]);break;}break;
 case 93:line(s,sizeof s);line(t,sizeof t);memset(a,0,sizeof a);for(i=0;s[i];i++)a[(unsigned char)s[i]]++;for(i=0;t[i];i++)a[(unsigned char)t[i]]--;found=1;for(i=0;i<105;i++)if(a[i])found=0;puts(found?"Anagrams":"Not anagrams");break;
 case 94:line(s,sizeof s);x=y=0;for(i=0;;i++)if(s[i]==' '||!s[i]){if(i-y>x){x=i-y;z=y;}y=i+1;if(!s[i])break;}printf("%.*s\n",x,s+z);break;
 case 95:{line(s,sizeof s);line(t,sizeof t);if(strlen(s)==strlen(t)){char doubled[1024];snprintf(doubled,sizeof doubled,"%s%s",s,s);found=strstr(doubled,t)!=NULL;}puts(found?"Rotation":"Not rotation");break;}
 case 96:line(s,sizeof s);for(i=0;;){j=i;while(s[j]&&s[j]!=' ')j++;for(k=j-1;k>=i;k--)putchar(s[k]);if(!s[j])break;putchar(' ');i=j+1;}puts("");break;
 case 97:line(s,sizeof s);printf("%c.",s[0]);for(i=1;s[i];i++)if(s[i-1]==' ')printf("%c.",s[i]);puts("");break;
 case 98:line(s,sizeof s);x=(int)strlen(s)-1;while(x&&s[x-1]!=' ')x--;for(i=0;i<x;i++)if(i==0||s[i-1]==' ')printf("%c.",s[i]);printf(" %s\n",s+x);break;
 case 99:{line(s,sizeof s);char *month[] = {"","Jan","Feb","Mar","Apr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec"};sscanf(s,"%d/%d/%d",&x,&y,&z);printf("%02d-%s-%04d\n",x,month[y],z);break;}
 case 100:line(s,sizeof s);for(i=0;s[i];i++)for(j=i+1;s[j-1];j++)printf("%s%.*s",found++?",":"",j-i,s+i);puts("");break;
 }
 return 0;
}

/*
 * Original problem statement (Q18):
 * Write a program that accepts a percentage (0-100) and assigns a grade based
 * on the following criteria: 90-100: Grade A; 80-89: Grade B; 70-79: Grade C;
 * 60-69: Grade D; below 60: Grade F. Source:
 * https://maitysoumik.github.io/basic-coding-with-c/
 */
#include <ctype.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static __attribute__((unused)) void ints(int *a, int n) {
  for (int i = 0; i < n; i++)
    scanf("%d", &a[i]);
}
static __attribute__((unused)) void printa(int *a, int n) {
  for (int i = 0; i < n; i++)
    printf("%s%d", i ? " " : "", a[i]);
  puts("");
}
static __attribute__((unused)) int gcd(int a, int b) {
  while (b) {
    int t = a % b;
    a = b;
    b = t;
  }
  return a < 0 ? -a : a;
}
static __attribute__((unused)) int prime(int n) {
  if (n < 2)
    return 0;
  for (int i = 2; i * i <= n; i++)
    if (n % i == 0)
      return 0;
  return 1;
}
static __attribute__((unused)) void line(char *s, int n) {
  if (fgets(s, n, stdin) && s[0] == '\n')
    fgets(s, n, stdin);
  s[strcspn(s, "\n")] = 0;
}

int main(void) {
  int a[105], b[105], r, c, n, x, y, z, i, j, k, found = 0;
  long long ll = 1;
  char s[512], t[512], ch, op;
  double p, rate, time, d, ans = 0;
  (void)a;
  (void)b;
  (void)r;
  (void)c;
  (void)n;
  (void)x;
  (void)y;
  (void)z;
  (void)i;
  (void)j;
  (void)k;
  (void)found;
  (void)ll;
  (void)s;
  (void)t;
  (void)ch;
  (void)op;
  (void)p;
  (void)rate;
  (void)time;
  (void)d;
  (void)ans;
  scanf("%d", &n);
  printf("Grade %c\n", n >= 90   ? 'A'
                       : n >= 80 ? 'B'
                       : n >= 70 ? 'C'
                       : n >= 60 ? 'D'
                                 : 'F');
  return 0;
}

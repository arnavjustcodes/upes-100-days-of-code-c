/*
 * Original problem statement (Q53):
 * Write a program to print a diamond star pattern with 1,3,5,7,9,7,5,3,1 stars.
 * Source: https://maitysoumik.github.io/basic-coding-with-c/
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
  for (i = 1; i <= 9; i += 2) {
    for (j = 0; j < i; j++)
      putchar('*');
    puts("");
  }
  for (i = 7; i >= 1; i -= 2) {
    for (j = 0; j < i; j++)
      putchar('*');
    puts("");
  }
  return 0;
}

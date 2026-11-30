/*
 * Original problem statement (Q87):
 * Count spaces, digits, and special characters in a string.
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
  line(s, sizeof s);
  x = y = z = 0;
  for (i = 0; s[i]; i++)
    if (s[i] == ' ')
      x++;
    else if (isdigit((unsigned char)s[i]))
      y++;
    else if (!isalpha((unsigned char)s[i]))
      z++;
  printf("Spaces=%d, Digits=%d, Special=%d\n", x, y, z);
  return 0;
}

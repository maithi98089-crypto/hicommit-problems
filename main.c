#include <stdio.h>

int main() {
  long long n;
  int tong = 0;
  scanf ("%lld", &n );
  if (n==0) {
    printf ("0");
  
  return 0;
}
  while (n>0) {
      tong = tong + n % 10;
    n=n/10;
  
  }
  printf ("%d", tong);
  return 0;
}
#include <stdio.h>

int main() {
  int n;
  scanf ("%d", &n);
  int giai_thua =1;
  for (int i=1; i<=n; i++) {
    giai_thua = giai_thua * i;
    
  }
  printf ("%d", giai_thua);
  return 0;
}
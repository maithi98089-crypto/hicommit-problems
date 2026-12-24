#include <stdio.h>

int main() {
  int n;
  scanf ("%d", &n);
  if (n<2) {
  printf ("NO");
    
  return 0;
}
  int laSoNguyenTo = 1;
  for ( int i =2 ; i < n; i++) {
    if (n%i == 0) {
      laSoNguyenTo = 0;
      break;
    }
  }
  if (laSoNguyenTo == 1) {
    printf ("YES");
  } else {
    printf ("NO");
  }
  return 0 ;
}
  
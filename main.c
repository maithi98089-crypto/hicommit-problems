#include <stdio.h>

int main() {
  int n;
  scanf ("%d", &n);
  int duong = 0, am = 0 , bang0 = 0;
  for ( int i =1 ; i <=n ; i++) {
    int x;
    scanf ("%d", &x);
    if (x>0) {
      duong++;
    } else if (x<0) {
      am++;
    } else { 
      bang0++;
    }
  }
  printf ("%d %d %d", duong, am, bang0);
  return 0;
}
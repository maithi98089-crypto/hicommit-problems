#include <stdio.h>

int main() {
  int d,m,y;
  scanf ("%d %d %d", &d, &m, &y);
  int hop_le = 1;
  if ( m<1 || m>12) {
    hop_le= 0;
  }
  else {
      int so_ngay;
    if (m==4 || m==6 || m==9 ||m==11) {
        so_ngay=30;
    }
    else if (m==2) {
      int nam_nhuan;
      if (( y % 400 == 0) ||(y % 4 == 0 && y % 100 != 0)) {
        nam_nhuan = 1;
      }
      else {
        nam_nhuan = 0;
      }
      if(nam_nhuan) {
        so_ngay = 29;
      }
      else {
        so_ngay =28;
    
      }
    }
    else {
      so_ngay=31;
      
    }
    if (d<1 || d> so_ngay || y < 1 ) {
      hop_le=0;
      
    }
}
  if (hop_le) {
    printf ("VALID\n");
  }
  else {
    printf ("INVALID\n");
  }
  return 0;
}
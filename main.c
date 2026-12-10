#include <stdio.h>

int main() {
  float w,h ;
  scanf ("%f %f", &w, &h);
  float h_m= h/100.0;
  float bmi =w/(h_m*h_m);
  if (bmi <18.5f) {
    printf("UNDERWEIGHT\n");
  } else if (bmi <25.0f) {
    printf ("NORMAL\n");
  } else if (bmi<30.0f) {
    printf ("OVERWEIGHT\n");
  } else {
    printf("OBESE\n");
  }
    
  
  return 0;
}
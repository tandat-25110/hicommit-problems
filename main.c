#include <stdio.h>
  
int main() {
  float w, h, bmi;
  scanf("%f %f", &W, &h);
  bmi = w / ((h / 100) * (h / 100));

  if (bmi < 18.5) {
    printf("UNDERWEIGHT\n");
    
  }
  return 0;
}
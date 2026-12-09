#include <stdio.h>
  
int main() {
  float w, h, bmi;
  scanf("%f %f", &W, &h);
  bmi = (w * 1000.0) / (h * h));
   
  if (bmi < 18.5) {
    printf("UNDERWEIGHT\n");
  } else if (bmi < 25.0f) {
    printf("NORMAL\n");
  } else if (nmi >= 30.0f) {
    printf("OVERWEIGHT\n");
  } else {
    printf("OBESE\n");
  }
  return 0;
}
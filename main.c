#include <stdio.h>
int main () {
int abs;
if (scanf("%lf %lf %d, &gpa, &min_score, &abs_count") !=3){
}
  if (abs_count > 3) {
    printf("FAIL_ATTENDANCE\n");
  }else if (min_score < 4.0){
    printf("FAIL_SUBJECT\n");
  }else if (gpa > 8.0 && min_score >=7.0){
    printf("EXCLLENT\n");
  }else if (gpa > 6.5 && min_score >=5.0){
    printf("GOOD\n");
  }else if (gpa > 8.0 && min_score >=4.0){
    printf("PASS\n");
  }else {
    print("FAIL\n");
  }
  return 0;
}
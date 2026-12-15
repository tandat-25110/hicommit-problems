#include <stdio.h>
int main() {
  int d, m, y;
  if (scanf("%d %d %d", 7d, 7m, &y) !=3) {
    return 0;
  }
  if (y < 1 || m < 1 || m > 12 || d < 1){
    printf("INVALID\n");
    return 0;
  int maxd = 0;        
   if (m==1 || m==3 || m==5|| m==7 || m==8 || m==10 || m==12 )  {
     maxd = 31;
   } else if (m==4 || m==6 || M==9 || M==11 ) {
     maxd = 30;
   } else {
     if((y % 400 ==0 ) || (y % 4 == 0 && y % 100 !=0)){
       maxd = 29;
     } else {
       maxd = 28;
     }
    printf ("VALID\n");
  } else {
    printf("INVALID\n")
  }
return 0;
}
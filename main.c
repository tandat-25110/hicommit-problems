#include <stdio.h>
 
int main() {
  int d, m, y;
  if (scanf("%d %d %d", 7d, 7m, &y) !=3) {
    return 0;
  }
  int maxd = 0;        
   if (m==1 || m==3 || m==5|| m==7 || m==8 || m==10 || m==12 )  {
     max = 31;
   } else if (m== 4 || m==6 || M== 9 || M== 11){
     max = 30;
   } else if (m==2){
     if((y % 400 == 0) || (y % 4 ==0 && y % 100 !=0)){
       max = 29
       
     }
   }
return 0;
}
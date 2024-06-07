#include <stdio.h>

int calc_second(int hour,int minute,int second){
int sumsec;
sumsec=hour*3600+minute*60+second;
}

int main(){
int inth,intmin,intsec;
do{
  printf("hour:");
  scanf("%d",&inth);
  } while(inth>=24||inth<0);

do{
  printf("minute:");
  scanf("%d",&intmin);
  } while(intmin>=60||intmin<0);

do{
  printf("second:");
  scanf("%d",&intsec);
  } while(intsec>=60||intsec<0);

printf("%d\n",calc_second(inth,intmin,intsec));
}

#include <stdio.h>

void youbi();

int main(){

  int n,mon,day;
  int days[12]={31,29,31,30,31,30,31,31,30,31,30,31};

  printf("(1)\n");
  printf("n:");
  scanf("%d",&n);
  youbi(n+1);


  printf("\n(2)\n");
  printf("month:");
  scanf("%d",&mon);
  printf("day:");
  scanf("%d",&day);

  while(mon>1){
    day=day+days[mon-2];
    mon--;
  }
  youbi(day);

}

void youbi(int num){

  if(num%7==1) printf("月曜日");
  else if(num%7==2) printf("火曜日");
  else if(num%7==3) printf("水曜日");
  else if(num%7==4) printf("木曜日");
  else if(num%7==5) printf("金曜日");
  else if(num%7==6) printf("土曜日");
  else if(num%7==0) printf("日曜日");
  else printf("想定外のエラー！");

  printf("\n");

}

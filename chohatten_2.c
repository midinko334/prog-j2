#include <stdio.h>
#include <unistd.h>

void test(unsigned int num[32]){
  for(int k=0;k<32;k++) if((num[k]>=0)&&(num[k]<=9)) printf("%d",num[k]);
  printf("\n");
}

int main(){
  unsigned int num2[32];
  unsigned int num8[32];
  unsigned int num10[32];
  unsigned int rev2[32];
  unsigned int rev8[32];
  unsigned int rev10[32];
  unsigned long long int h2=1,h8=1,h10=1;
  int flag=1,k2=0,k8=0,k10=0;

  for(int i=10;i<4294967295;i++){
    for(int j=0;j<32;j++){
      num2[j]=i/h2%2;
      if(i<h2) num2[j]=-1;
      h2=h2*2;
    }

    for(int j=0;j<12;j++){
      num8[j]=i/h8%8;
      if(i<h8) num8[j]=-1;
      h8=h8*8;
    }
    for(int j=12;j<32;j++) num8[j]=-1;

    for(int j=0;j<10;j++){
      num10[j]=i/h10%10;
      if(i<h10) num10[j]=-1;
      h10=h10*10;
    }
    for(int j=10;j<32;j++) num10[j]=-1;

    h2=1;
    h8=1;
    h10=1;

    while (num10[31-k10]==-1){
      k10++;
    }
    while (num8[31-k8]==-1){
      k8++;
    }
    while (num2[31-k2]==-1){
      k2++;
    }

    for(int j=0;j<32;j++){
      if(31-j-k10<0) rev10[j]=-1;
      else rev10[j]=num10[31-j-k10];
      if(31-j-k8<0) rev8[j]=-1;
      else rev8[j]=num8[31-j-k8];
      if(31-j-k2<0) rev2[j]=-1;
      else rev2[j]=num2[31-j-k2];
    }

//    test(num2);
//    test(num8);
//    test(num10);
//    test(rev2);
//    test(rev8);
//    test(rev10);
//    sleep(2);

    for(int k=0;k<32;k++){
      if(num2[k]!=rev2[k]) flag=0;
      if(num8[k]!=rev8[k]) flag=0;
      if(num10[k]!=rev10[k]) flag=0;
    }
    if(flag==1){
      test(num2);
      test(num8);
      test(num10);
    }
    flag=1;
    k2=0;k8=0;k10=0;
  }

}

#include <stdio.h>

void test(unsigned int num[32]){
  for(int k=0;k<32;k++) if((num[k]>=0)&&(num[k]<=9)) printf("%d",num[k]);
  printf("\n");
}

int main(){
  unsigned int num2[32];
  unsigned int num8[12];
  unsigned int num10[10];
  unsigned long long int h2=1,h8=1,h10=1;

  for(int i=10;i<4294967295;i++){
    for(int j=0;j<32;j++){
      num2[j]=i/h2%2;
      h2=h2*2;
    }
    for(int j=0;j<12;j++){
      num8[j]=i/h8%8;
      h8=h8*8;
    }
    for(int j=0;j<10;j++){
      num10[j]=i/h10%10;
      h10=h10*10;
    }
    h2=1;
    h8=1;
    h10=1;
    test(num2);
    test(num8);
    test(num10);
  }

}

#include <stdio.h>

int printer(int text[]){

  

}

int counter(int array[]){

  int count[26+1];
  for(int i=0;i<=26;i++) count[i]=0;
  for(int i=0;array[i]!=-1;i++) count[array[i]]++;

  for(int i=0;i<26;i++) printf("%2d,",count[i]);
  printf("\n");

}

int main(){

  for(int j=0;j<26;j++) printf("%2d,",j);
  printf("\n");

  int i=0;

  int ango1[]={66,70,50,86,52,86,36,46,66,58,46,74,38,58,46,66,58,46,48,58,46,50,78,60,62,58,60,74,86,66,66,58,46,0};
  int ango2[]={66,58,46,50,78,60,72,86,48,58,48,78,62,58,38,58,70,74,86,66,66,58,46,80,78,50,0};
  int ango3[]={68,58,46,72,58,46,48,58,70,78,84,86,48,86,70,70,66,46,66,86,70,66,78,70,48,86,70,70,66,46,66,86,70,66,78,70,48,58,70,78,84,86,68,58,46,72,58,46,66,58,46,74,86,66,66,86,0};

  for(i=0;ango1[i]!=0;i++) ango1[i]=(ango1[i]/2)-18;
  ango1[i]=-1;
  counter(ango1);

  for(i=0;ango2[i]!=0;i++) ango2[i]=(ango2[i]/2)-18;
  ango2[i]=-1;
  counter(ango2);

  for(i=0;ango3[i]!=0;i++) ango3[i]=(ango3[i]/2)-18;
  ango3[i]=-1;
  counter(ango3);

}

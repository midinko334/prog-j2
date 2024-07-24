#include <stdio.h>

int decrypt(int array[]){

  for(int i=0;array[i]!=-1;i++){
    array[i]=(array[i]/2)-18;
  }
  for(int i=0;array[i]!=-1;i++){
    array[i]=25-array[i]+'a';
  }

}

int printer(int text[]){

  for(int i=0;text[i]!=-1;i++) printf("%c",text[i]);
  printf("\n");

}

int main(){

  int i=0;

  int ango1[]={66,70,50,86,52,86,36,46,66,58,46,74,38,58,46,66,58,46,48,58,46,50,78,60,62,58,60,74,86,66,66,58,46,-1};
  int ango2[]={66,58,46,50,78,60,72,86,48,58,48,78,62,58,38,58,70,74,86,66,66,58,46,80,78,50,-1};
  int ango3[]={68,58,46,72,58,46,48,58,70,78,84,86,48,86,70,70,66,46,66,86,70,66,78,70,48,86,70,70,66,46,66,86,70,66,78,70,48,58,70,78,84,86,68,58,46,72,58,46,66,58,46,74,86,66,66,86,-1};

  decrypt(ango1);
  decrypt(ango2);
  decrypt(ango3);
  printer(ango1);
  printer(ango2);
  printer(ango3);

}

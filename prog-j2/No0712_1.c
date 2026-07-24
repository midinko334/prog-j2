#include <stdio.h>


int count(char array[]){
  int num=0;
  while(array[num]!='\0') num++;
  return num;
}

int main(){

  int mojisu;
  char moji[]="programming";
  mojisu=count(moji);
  printf("%d\n",mojisu);

}

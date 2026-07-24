#include <stdio.h>


int count(char array[]){
  int num=0,flag=1,word=0;
  while(array[num]!='\0') num++;
  for(int i=0;i<num;i++){
    if(array[i]==' ') flag=1;
    else if(array[i]!=' '&&flag==1){
      flag=0;
      word++;
    }
  }

  return word;
}

int main(){

  int mojisu;
  char moji[]="Which do you like beef or  chicken?";
  mojisu=count(moji);
  printf("%d\n",mojisu);

}

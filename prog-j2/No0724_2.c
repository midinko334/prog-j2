#include <stdio.h>

int main(){

  char array[32],dim=0,num=0,numflag=0,flag=1;
  for(int i=0;i<32;i++) array[i]=0;
  scanf("%s",array);

  for(int i=0;i<32&&flag;i++){
    if(array[i]>'9'||array[i]<'0'){
      if(numflag){
	for(int j=0;j<num;j++) printf("%c",dim);
        numflag=0;
        num=0;
      }
      dim=array[i];
    }
    else{
      num=num*10+array[i]-'0';
      numflag=1;
    }
    if(array[i]==0) flag=0;
  }

  printf("\n");

}

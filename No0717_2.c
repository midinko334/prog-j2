#include <stdio.h>

int main(){

  int key;
  char plaintext[]="hayakukoikoinatuyasumi";

  scanf("%d",&key);

  for(int i=0;plaintext[i]!=0;i++){
    plaintext[i]+=key;
    while(plaintext[i]>'z'||plaintext[i]<'a'){
      if(plaintext[i]>'z') plaintext[i]-=26;
      if(plaintext[i]<'a') plaintext[i]+=26;
    }
  }

  printf("%s\n",plaintext);

}

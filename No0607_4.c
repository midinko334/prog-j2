#include <stdio.h>

void decimal2binary(char num){
int c;
unsigned char inum=num;
for(int i=128;i>0;i=i/2){
  c=num/i;
  printf("%d",c);
  num=num-c*i;
  }
printf("\n");
}

int main(){
char num;
scanf("%d",&num);
decimal2binary(num);
}

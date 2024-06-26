#include <stdio.h>

char my_toupper(char ch);

int main(){

  char az[20],dum,chX;

  printf("input:");
  scanf("%s%c",az,&dum);

  chX=my_toupper(az[0]);

  printf("%c",chX);
  printf("\n");

}

char my_toupper(char ch){

  if( (ch>='a') && (ch<='z') ) ch=ch-'a'+'A';
  return ch;

}

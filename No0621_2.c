#include <stdio.h>

int main(){

  char az[20],dum;

  do{
  printf("input:");
  scanf("%s%c",az,&dum);
  } while( (az[0]<'a') || (az[0]>'z') );

  printf("%c",az[0]);
  printf("\n");

}

#include <stdio.h>

int main(){

  char mojiretu[256],dum; for(int i=0;i<256;i++) mojiretu[i]=0;
  scanf("%s%c",mojiretu,&dum);
  for(int i=0;i<256&&mojiretu[i]!=0;i++){
    if(mojiretu[i]<100) printf("0");
    if(mojiretu[i]<10) printf("0");
    printf("%d",mojiretu[i]);
  }
  printf("\n");

}

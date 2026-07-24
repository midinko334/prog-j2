#include <stdio.h>

int main(){
int dan;
printf("入力:");
scanf("%d",&dan);

for(int i=0;i<dan;i++){
  for(int j=0;j<dan;j++){
    if (j<=i) printf("*");
    else printf(" ");
    }
  printf("\n");
  }

}

#include <stdio.h>

void star_space();

int main(){
  int int1;
  printf("int:");
  scanf("%d",&int1);

  for(int i=int1;i>0;i--) star_space(i);
}

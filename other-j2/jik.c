#include <stdio.h>

int main(){
  int num=5;
  int *pt = &num;
  int **ptpt = &pt;
  printf("%d\n",(pt==pt));
}

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(){

int ransuu;
srand((unsigned int)time(NULL));
for(int i=0;i<20;i++){
  ransuu=rand();
  printf("%d\n",ransuu%27+23);
  }
}

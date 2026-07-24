#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

int main(){

int ransuu,YorN;
char answer,dum;
YorN=1;
srand((unsigned int)time(NULL));

printf("サイコロを振る？(Y/n):");
scanf("%c%c",&answer,&dum);
if((answer=='n')||(answer=='N')) YorN=0;

while(YorN==1){
  ransuu=rand()%6+1;
  printf("振った結果%d\n\n",ransuu);

  printf("もう一度サイコロを振る？(Y/n):");
  scanf("%c%c",&answer,&dum);
  if((answer=='n')||(answer=='N')) YorN=0;

  }

}

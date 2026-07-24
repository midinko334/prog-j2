#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <string.h>

int main(){
char a[100],b[100],d0;
system("clear");
while(1){
  printf("%s","\x1b[32mnubesko@nubesko-PC-N1573EAL\x1b[39m:~$ ");
  scanf("%s%c",a,&d0);
  for(int e;d0==' ';e++) scanf("%s%c",b,&d0);
  printf("%s: コマンドが見つかりません\n",a);
  }
return 0;
}

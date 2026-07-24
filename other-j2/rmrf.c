#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <string.h>

int main(){
int ran;
char a[50],a0[10],a1[10],a2[10],a3[10],b[50],c[50]="sudorm-rf/*",d0,d1,d2,d3,ra[10];
system("clear");
srand((unsigned int)time(NULL));
printf("%s","\x1b[32mnubesko@nubesko-PC-N1573EAL\x1b[39m:~$ ");
scanf("%s%c%s%c%s%c%s%c",a0,&d0,a1,&d1,a2,&d2,a3,&d3);
sprintf(a,"%s%s%s%s",a0,a1,a2,a3);
//printf("%s\n",a);
//printf("%s\n",c);
int result = strcmp(a,c);
if(result!=0) return 0;
sleep(3);
for(int i=0;i<20000;i++){
  usleep(30);
  ran=rand()%9+1;
  for(int ii=0;ii<10;ii++){ra[ii]=0;}
  for(int ii=0;ii<ran;ii++){ra[ii]='�';}
  printf("rm: cannot remove '%s': Operation not permitted\n",ra);
  }
while(1){
  printf("%s","\x1b[32mnubesko@nubesko-PC-N1573EAL\x1b[39m:~$ ");
  scanf("%s%c",a,&d0);
  for(int e;d0==' ';e++) scanf("%s%c",b,&d0);
  printf("%s: コマンドが見つかりません\n",a);
  }
return 0;
}


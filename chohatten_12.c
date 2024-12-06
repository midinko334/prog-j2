#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

void output(char *Pl,char *Com){

  system("clear");
  printf("%s\n",Pl);
  printf("%s\n",Com);

}

void inputer(char *array,int len,int x,char name[]){

  int nlen,i=0;
  char goal[]="| Goal";
  for(nlen=0;name[nlen]!=0;nlen++);

  for(i=i;i<8;i++){
    if(i<8-nlen){
      array[i]=' ';
    }
    else array[i]=name[i-8+nlen];
  }
  array[i]=':';i++;

  for(int j=0;j<len;j++){
    if(j+1==x) array[i]='*';
    else array[i]=' ';
    i++;
  }

  for(int j=0;j<6;j++){
    array[i]=goal[j];
    i++;
  }

  array[i]=0;

}

int main(){

  srand((unsigned)time(NULL));
  char *Pl;
  char *Com;
  char c;
  int len,now,Plx=1,Comx=1,flag,ran;
  printf("length:");
  scanf("%d",&len);

  Pl=(char*)malloc(sizeof(char)*(len+9+6+1));
  Com=(char*)malloc(sizeof(char)*(len+9+6+1));


  while(1){
    inputer(Pl,len,Plx,"Player");
    inputer(Com,len,Comx,"Computer");
    if(flag!=2) output(Pl,Com);
    else printf("sudden death mode starts!\n");
    printf("Press enter to roll the dice.");
    do{ flag=1; if((c = getchar()) == '\n'){flag=0;} }while(flag);
    printf("rolling...\n");
    sleep(1);
    ran=rand()%6+1;
    printf("%d\n",ran);
    Plx+=ran;
    Comx+=rand()%6+1;
    sleep(1);
    if(Plx>len&&Comx>len&&Plx==Comx) flag=2;
    else if(Plx>len||Comx>len){
      if(Plx>Comx){printf("Player win!\n"); break;}
      if(Plx<Comx){printf("Player lose...\n"); break;}
    }
  }

  free(Pl);
  free(Com);
}

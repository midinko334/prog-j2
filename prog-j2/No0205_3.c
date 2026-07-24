#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define PLAYER 10
#define NAME 8+1

struct parameter {
  int no;
  char name[NAME];
  int hp;
  int mp;
  int attack;
  int defence;
  int spd;
};

void initialize(struct parameter player[]);
void disp_array(struct parameter player[]);
void sort(struct parameter player[],int MODE);
double ave(struct parameter player[]);
void disp_player(struct parameter player[],int locate);
void intswap(int *first,int *second);
void doubleswap(double *first,double *second);
void charswap(char *first,char *second);

int main(void)
{
  struct parameter player[PLAYER];
  int seed;
  double average;

  seed = (unsigned)time(NULL);
  printf("seed = %d\n", seed);
  srand(seed);
  initialize(player);

  printf("(1)\n");
  int max=0;
  for(int j=0;j<PLAYER;j++) if(player[max].defence<player[j].defence) max=j;
  printf("maxdef=%d\n",player[max].defence);

  printf("(2)\n");
  sort(player,0);

  printf("(3)\n");
  average=ave(player);

  printf("(4)\n");
  for(int j=0;j<PLAYER;j++) if(average<player[j].defence) disp_player(player,j);

  printf("(5)\n");
  sort(player,1);


  return 0;
}

void initialize(struct parameter player[])
{
  int i, j;

  for (i=0; i<PLAYER; i++) {
    player[i].no = i+1;
    for (j=0; j<NAME-1; j++) {
      player[i].name[j] = 'a'+rand()%26;
    }
    player[i].name[j] = '\0';
    player[i].hp = rand()%101;
    player[i].mp = rand()%101;
    player[i].attack = rand()%101;
    player[i].defence = rand()%101;
    player[i].spd = rand()%101;
  }

}

void disp_array(struct parameter player[])
{
  int i;

  printf("No   Name      HP  MP  AT  DE  SPD SUM \n");
  for (i=0; i<PLAYER; i++) {
    printf("[%2d] ", player[i].no);
    printf("%s", player[i].name);
    printf(" ");
    printf("%3d %3d %3d %3d %3d  %3d \n",player[i].hp, player[i].mp, player[i].attack, player[i].defence, player[i].spd, player[i].hp+player[i].mp+player[i].attack+player[i].defence+player[i].spd);
  }

}
void disp_player(struct parameter player[],int locate)
{

  printf("No   Name      HP  MP  AT  DE  SPD SUM \n");
    printf("[%2d] ", player[locate].no);
    printf("%s", player[locate].name);
    printf(" ");
    printf("%3d %3d %3d %3d %3d  %3d \n",player[locate].hp, player[locate].mp, player[locate].attack, player[locate].defence, player[locate].spd, player[locate].hp+player[locate].mp+player[locate].attack+player[locate].defence+player[locate].spd);

}

void sort(struct parameter player[],int MODE){
//0:defence最大値のみ,1:sum降順でソート

if(MODE==1){

  int current=0,past=0;

  for(int n=0;n<PLAYER;n++){
    for(int m=n;m<PLAYER;m++){
      past=player[n].hp+player[n].mp+player[n].attack+player[n].defence+player[n].spd;
      current=player[m].hp+player[m].mp+player[m].attack+player[m].defence+player[m].spd;

      if(current>past){
        for(int k=0;(player[m].name[k]!=0)||(player[n].name[k]!=0);k++){
          charswap(&player[m].name[k],&player[n].name[k]);
        }
        intswap(&player[m].no,&player[n].no);
        intswap(&player[m].hp,&player[n].hp);
        intswap(&player[m].mp,&player[n].mp);
        intswap(&player[m].attack,&player[n].attack);
        intswap(&player[m].defence,&player[n].defence);
        intswap(&player[m].spd,&player[n].spd);
      }
    }
  }
  disp_array(player);

}

else if(MODE==0){

  int max=0;
  for(int j=0;j<PLAYER;j++) if(player[max].defence<player[j].defence) max=j;
  printf("maxdefenceplayer:\n");
  disp_player(player,max);

}


else{printf("error.\nplease check the current mode.\n");}

}

double ave(struct parameter player[]){

  int sum=0;

  for(int j=0;j<PLAYER;j++) sum+=player[j].defence;
  printf("average:%f\n",(double)sum/PLAYER);

  return (double)sum/PLAYER;

}


void intswap(int *first,int *second){

  int dum;

    dum=*first;
    *first=*second;
    *second=dum;

}

void doubleswap(double *first,double *second){

  double dum;

    dum=*first;
    *first=*second;
    *second=dum;

}

void charswap(char *first,char *second){

  char dum;

    dum=*first;
    *first=*second;
    *second=dum;

}

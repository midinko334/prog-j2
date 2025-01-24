#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define PLAYER 150000
#define NAME 8+1
#define MODE 2
//0:攻撃力最大値のみ,1:攻撃力降順でソート,2:全ステータス最大のみ

struct parameter {
  int no;
  char name[NAME];
  int hp;
  int mp;
  double attack;
  double defence;
  double spd;
};

void initialize(struct parameter player[]);
void disp_array(struct parameter player[]);
void sort(struct parameter player[]);
void intswap(int *first,int *second);
void doubleswap(double *first,double *second);
void charswap(char *first,char *second);

int main(void)
{
  struct parameter player[PLAYER];
  int seed;

  seed = (unsigned)time(NULL);
  printf("seed = %d\n", seed);
  srand(seed);

  initialize(player);

  disp_array(player);

  sort(player);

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
    player[i].hp = rand()%100+1;
    player[i].mp = rand()%101;
    player[i].attack = (double)rand()/RAND_MAX;
    player[i].defence = (double)rand()/RAND_MAX;
    player[i].spd = (double)rand()/RAND_MAX;
  }

}

void disp_array(struct parameter player[])
{
  int i;

  printf("No   Name      HP  MP  AT    DE    SPD \n");
  for (i=0; i<PLAYER; i++) {
    printf("[%2d] ", player[i].no);
    printf("%s", player[i].name);
    printf(" ");
    printf("%3d %3d  %.2f  %.2f  %.2f \n",player[i].hp, player[i].mp, player[i].attack, player[i].defence, player[i].spd);
  }

}

void sort(struct parameter player[]){

if(MODE==1){
  for(int n=0;n<PLAYER;n++){
    for(int m=n;m<PLAYER;m++){
      if(player[m].attack>player[n].attack){
        for(int k=0;(player[m].name[k]!=0)||(player[n].name[k]!=0);k++){
          charswap(&player[m].name[k],&player[n].name[k]);
        }
        intswap(&player[m].no,&player[n].no);
        intswap(&player[m].hp,&player[n].hp);
        intswap(&player[m].mp,&player[n].mp);
        doubleswap(&player[m].attack,&player[n].attack);
        doubleswap(&player[m].defence,&player[n].defence);
        doubleswap(&player[m].spd,&player[n].spd);
      }
    }
  }
  disp_array(player);

}

else if(MODE==0){

  int max=-1;
  for(int j=0;j<PLAYER;j++) if(player[max].attack<player[j].attack) max=j;
  printf("maxattackplayer");
  printf("[%2d] ", player[max].no);
  printf("%s", player[max].name);
  printf(" ");
  printf("%3d %3d  %.2f  %.2f  %.2f \n",player[max].hp, player[max].mp, player[max].attack, player[max].defence, player[max].spd);

}

else if(MODE==2){

  int max=-1,current=0,past=0;
  for(int j=0;j<PLAYER;j++){
    past=player[max].hp+player[max].mp+player[max].attack*100+player[max].defence*100+player[max].spd*100;
    current=player[j].hp+player[j].mp+player[j].attack*100+player[j].defence*100+player[j].spd*100;
    if(past<current) max=j;
  }
  printf("maxstatusplayer");
  printf("[%2d] ", player[max].no);
  printf("%s", player[max].name);
  printf(" ");
  printf("%3d %3d  %.2f  %.2f  %.2f \n",player[max].hp, player[max].mp, player[max].attack, player[max].defence, player[max].spd);

}

else{printf("error.\nplease check the current mode.\n");}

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

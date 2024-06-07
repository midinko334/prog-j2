#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>

void opening(void)
{
  printf("         |      \n");
  printf("      ___|      \n");
  printf("         |      \n");
  printf("         |      \n");
  printf("         |__    \n");
  printf("         |      \n");
  printf("         |      \n");
  printf("   kareki-art   \n");
  sleep(1);
}

int get_seed(void)
{
  int seed;
  srand((unsigned int)time(NULL));
  seed=(unsigned int)time(NULL);
  printf("seed=%d\n",seed);
  return seed;
}

int my_rand(int min, int max)
{
  int ransuu=rand()%(max+1-min)+min;
  return ransuu;
}

void disp_status(int hp, int mp, int attack, int defense, int speed)
{
  printf("hp:%d\n",hp);
  printf("mp:%d\n",mp);
  printf("atk:%d\n",attack);
  printf("def:%d\n",defense);
  printf("spd:%d\n",speed);
}

int main(void)
{
  int seed;
  int hp, mp, attack, defense, speed;
  
  /* ゲーム開始時メッセージ */
  opening();
    
  /* 乱数の種をキーボードから入力 */
  seed = get_seed();
  srand(seed);

  hp = my_rand(0,10000);
  mp = my_rand(0,10000);
  attack = my_rand(0,100);
  defense = my_rand(0,100);
  speed = my_rand(0,100);

  /* キャラクターのステータスを表示 */
  disp_status(hp, mp, attack, defense, speed);
  
  return 0;
}

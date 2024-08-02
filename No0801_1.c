#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM 50

void make_string(char array[]);
void lower_string(char array[]);
int count_z(char array[]);

int main(void)
{
  char str[NUM+1];
  int count = 0;

  srand((unsigned)time(NULL));

  make_string(str);
  printf("(1) %s\n", str);
  
  lower_string(str);
  printf("(2) %s\n", str);
  
  count = count_z(str);
  printf("(3) count=%d\n", count);

  return 0;
}
  
void make_string(char array[])
{
  int i;
  for(i=0;i<NUM;i++) array[i]=rand()%26+'A';
  array[i]=0;
}

void lower_string(char array[])
{
  for(int i=0;i<NUM;i++) array[i]=array[i]-'A'+'a';
}

  
int count_z(char array[])
{
  int count=0;
  for(int i=0;i<NUM;i++) if(array[i]=='z') count++;
  return count;
}


  

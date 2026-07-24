#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

  int len,i;
  char *pass;
  srand((unsigned)time(NULL));

  len=rand()%(32-8+1)+8;
  printf("%d\n",len);

  if(!(8<=len&&len<=32)){
    printf("sorry. but I can't assist it.\n");
    abort();
  }

  pass=(char*)malloc(sizeof(char)*len+1);
  for(i=0;i<len;i++) pass[i]=rand()%26+'a';
  pass[i]=0;

  printf("%s\n",pass);
  free(pass);

}

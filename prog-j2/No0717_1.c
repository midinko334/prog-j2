#include <stdio.h>

int main(){

  char cyphertext[]="lpvtfotbjlpvuboptijjob";

  for(int i=0;cyphertext[i]!=0;i++) cyphertext[i]--;

  printf("%s\n",cyphertext);

}

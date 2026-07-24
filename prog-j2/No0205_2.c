#include <stdio.h>

void sort(char array[]);
void count(char array[],int kosuu[]);

int main(){

  char array[]="kisarazukougyoukoutousennmonngakkou";
  int kosuu[26];
  for(int i=0;i<26;i++) kosuu[i]=0;

  printf("(1)\n");
  sort(array);
  printf("%s\n",array);

  printf("(2)\n");
  count(array,kosuu);

}

void count(char array[],int kosuu[]){

  int max=0;

  for(int i=0;array[i]!=0;i++) kosuu[array[i]-'a']++;
  for(int i=0;i<26;i++) if(max<kosuu[i]) max=kosuu[i];
  for(int i=0;i<26;i++) if(max==kosuu[i]) printf("%c",i+'a');
  printf("\n");

}

void sort(char array[]){

  int dum;

  for(int n=0;array[n]!=0;n++){
    for(int m=n;array[m]!=0;m++){
      if(array[m]<array[n]){
        dum=array[n];
        array[n]=array[m];
        array[m]=dum;
      }
    }
  }

}

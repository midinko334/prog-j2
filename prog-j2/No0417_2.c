#include <stdio.h>

int main(){

int hairetu[10];
int atai=0;
int souwa=0;

while (atai<10){
  hairetu[atai]=atai*2+1;
  atai=atai+1;
  }

atai=0;
while (atai<10){
  printf("%d ",hairetu[atai]);
  souwa=souwa+hairetu[atai];
  atai=atai+1;
  }

printf("\n配列の和%d\n",souwa);

}

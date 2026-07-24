#include <stdio.h>

void setNumber(char set[]){
  for(int i=0;i<10;i++) set[i]=i+1;
}
void dispNumber(char disp[]){
  for(int i=0;i<10;i++) printf("array[%d]:%d\n",i,disp[i]);
}
void doubleNumber(char doub[]){
  for(int i=0;i<10;i++) doub[i]*=2;
}

int main(){
  char array[10];
  setNumber(array);
  dispNumber(array);
  doubleNumber(array);
  dispNumber(array);
}

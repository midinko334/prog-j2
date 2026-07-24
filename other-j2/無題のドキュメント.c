#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
int main(){
  char c[200];
  system("mkdir ~/nya");
  for(int a=0;a<100;a++){
    sprintf(c,"cd ~/nya && echo nya > %d.txt",a);
    system(c);
  }
}

#include <stdio.h>
#include <stdlib.h>

int main(){
char a;
printf("Githubにホーム内の.cのデータをプッシュしますか？ (Y/n) ");
scanf("%c",&a);
if( (a=='y') || (a=='Y') ){
  system("cd && cp *.c my-program && cd my-program && git add . && git commit && git push -u origin main && cd");
  printf("end\n");
}
else if( (a=='n') || (a=='N') ) printf("end\n");
else printf("\n");
return 0;
}

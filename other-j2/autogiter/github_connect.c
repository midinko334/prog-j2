#include <stdio.h>
#include <stdlib.h>

int main(){
char a,b[50],c[50],d[255],dumb,dumc;
printf("Githubレジストリにアクセスしますか？ (Y/n) ");
scanf("%c",&a);
if( (a=='y') || (a=='Y') ){
  a='1';
  printf("ユーザー名を入力");
  scanf("%s%c",b,&dumb);
  printf("レジストリ名を入力");
  scanf("%s%c",c,&dumc);
  sprintf(d,"git clone git@github.com:%s/%s.git",b,c);
  system(d);
  printf("セットアップ完了\n");
}
else if( (a=='n') || (a=='N') ) printf("end\n");
else printf("\n");




return 0;
}

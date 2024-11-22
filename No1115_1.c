#include <stdio.h>
#include <stdlib.h>

int main(){

  int n,m;
  char dum;
  printf("登録数:");
  scanf("%d",&n);

  char **name;
  int *length;
  length=(int*)malloc(sizeof(int)*n);
  name=(char**)malloc(sizeof(char*)*n);

  for(int i=0;i<n;i++){
    printf("%d人目の名前の文字数:",i+1);
    scanf("%d%c",&length[i],&dum);
    name[i]=(char*)malloc(sizeof(char)*(length[i]+1));
    printf("名前を入力:");
    fgets(name[i],length[i]+1,stdin);
  }

  while(1){
    printf("何人目を出力する？(-1で終了):");
    scanf("%d",&m);
    if(m<0) break;
    else if(m>n||m==0);
    else printf("%s\n",name[m-1]);
  }

  free(length);
  for(int j=0;j<n;j++) free(name[j]);
  free(name);
}

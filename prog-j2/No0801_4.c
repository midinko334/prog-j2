#include <stdio.h>

void kaidoku(char str[]);

int main(void)
{
  //char str1[] = "979899";
  char str2[] = "7510511597114971221173275111117115101110";
  kaidoku(str2);

  return 0;
}

void kaidoku(char str[]){
  char moji=0;
  for(int i=0;str[i]!='\0';i++){
    moji=(moji*10)+str[i]-'0';
    if( (moji>='a'&&moji<='z') || (moji>='A'&&moji<='Z') || (moji==' ') ){
      printf("%c",moji);
      moji=0;
    }
  }
  printf("\n");
}

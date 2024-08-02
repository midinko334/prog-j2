#include <stdio.h>

void disp_string(char str[]);
void disp_string_odd(char str[]);
void disp_string_diagonal(char str[]);
void disp_word(char str[]);

int main(void)
{
  char str[] = "What time is it now?";

  printf("(1)\n");
  disp_string(str);

  printf("(2)\n");
  disp_string_odd(str);
  
  printf("(3)\n");
  disp_string_diagonal(str);
  
  printf("(4)\n");
  disp_word(str);
  
  
  return 0;
}

// (1)
void disp_string(char str[])
{
  printf("%s\n",str);
}

// (2)
void disp_string_odd(char str[])
{
  int i=1;
  while(str[i-1]!='\0'){
    if(i%2==1) printf("%c",str[i-1]);
    else printf(" ");
    i++;
  }
  printf("\n");
}

// (3)
void disp_string_diagonal(char str[])
{
  int i=0;
  while(str[i]!='\0'){
    for(int j=0;j<i;j++) printf(" ");
    printf("%c\n",str[i]);
    i++;
  }

}

// (4)
void disp_word(char str[])
{
  int word;
  printf("Input a word number=");
  scanf("%d",&word);

  int i=0,flag=1;
  for(i=0;word;i++){
    if(str[i]==' ') flag=1;
    else if(str[i]!=' '&&flag==1){
      flag=0;
      word--;
    }
    if(str[i]=='\0'){
      flag=-1;
      word=0;
    }
  }
  i--;
  if(flag!=-1) for(int j=i;str[j]!=' '&&str[j]!='\0';j++) printf("%c",str[j]);
  printf("\n");

}

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "covid-199.h"

void wordcheck(char str[]);
void wordreplace(char str[]);
void wordreplace2(char str[]);

int main(){

  int max=0;
  char gene[]=COVID;

//  printf("(1)\n");
  for(max=0;gene[max]!='\0';max++);
//  printf("%d\n",max);

/*  printf("(2)\n");
  printf("%c\n",gene[100-1]);

  printf("(3)\n");
  printf("%c\n",gene[max-100-1]);

  printf("(4)\n");
  int A=0,T=0,G=0,C=0;
  for(int j=0;j<max;j++){
    if(gene[j]=='A') A++;
    else if(gene[j]=='T') T++;
    else if(gene[j]=='G') G++;
    else if(gene[j]=='C') C++;
  }
  printf("A:%d,%lf%\n",A,A/(double)max*100);
  printf("T:%d,%lf%\n",T,T/(double)max*100);
  printf("G:%d,%lf%\n",G,G/(double)max*100);
  printf("C:%d,%lf%\n",C,C/(double)max*100);
*/

  printf("(5)\n");
  wordcheck(gene);

  printf("(6)\n");
  wordreplace2(gene);


}


void wordcheck(char str[]){
  char word[]="AGCTTA";
  int nagasa=0,flag=0,count=0;
  for(nagasa=0;word[nagasa]!='\0';nagasa++);
  nagasa--;

  for(int i=0;str[i+nagasa]!=0;i++){
    flag=1;
    for(int j=0;j<=nagasa;j++){
      if(str[i+j]!=word[j]) flag=0;
    }
    if(flag) count++;
  }

  printf("count=%d\n",count);
}

void wordreplace(char str[]){
  char word[]="Dragon";
  char replace[]="Hippopotamus";
  int nagasa=0,flag=0,count=0;
  for(nagasa=0;word[nagasa]!='\0';nagasa++);
  nagasa--;

  for(int i=0;str[i]!=0;i++){
    flag=1;
    for(int j=0;j<=nagasa;j++){
      if(str[i+j]!=word[j]) flag=0;
    }
    if(flag){
      printf("%s",replace);
      i+=nagasa;
    }
    else printf("%c",str[i]);
  }

  printf("\n");

}


void wordreplace2(char str[]){
  char* array;
  char* command;
  char word[]="GTACA";
  char replace[]="AAA";
  char file[32]; for(int i=0;i<32;i++) file[i]=0;
  int nagasa=0,flag=0,count=0,suc=1,dum=-1,youso=0,max=0,rep=0;
  char enterkesi;
  int m=0;
  for(nagasa=0;word[nagasa]!='\0';nagasa++);
  nagasa--;
  for(rep=0;replace[rep]!='\0';rep++);
  for(max=0;str[max]!='\0';max++);

  array=(char*)malloc(sizeof(char)*max);
  command=(char*)malloc(sizeof(char)*(max+128));
  if(array==NULL||command==NULL){
   printf("sorry,error has occored.\n");
   abort();
  }

  printf("filename:");
  scanf("%s%c",file,&enterkesi);
  sprintf(command,"ls %s 2> totemoiranaisakujyoyoteinofile.dum",file);
  dum=system(command);
  system("rm totemoiranaisakujyoyoteinofile.dum");

//  printf("%d",dum);

  if(!dum){
    char ans=0;
    printf("%s already exists.\nAre you sure you want to replace it?(y/n)",file);
    scanf("%c",&ans);
    if(ans=='y') suc=2;
    else suc=0;
  }


  for(int i=0;str[i]!=0&&suc;i++){
    flag=1;
    for(int j=0;j<=nagasa;j++){
      if(str[i+j]!=word[j]) flag=0;
    }
    if(flag){
      for(int k=0;k<rep;k++){
        array[m]=replace[k];
        m++;
      }
      i+=nagasa;
    }
    else{
      array[m]=str[i];
      m++;
    }
  }

  if(suc){
    sprintf(command,"echo %s > %s",array,file);
    system(command);
    printf("create %s",file);
  }
  if(!suc) printf("Abort.\n");

  printf("\n");

}


/*    if(flag){
      sprintf(command,"echo %s >> %s",replace,file);
      system(command);
      i+=nagasa;
    }
    else{
      sprintf(command,"echo %c >> %s",str[i],file);
      system(command);
    }
*/

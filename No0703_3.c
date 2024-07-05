#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>


int main(){
  char ans=0,flag=0;
  int count=0;
  srand((unsigned)time(NULL));
  for(int i=0;i<=1000000;i++){
    ans=rand()%36;
    if(ans<10){
      ans+='0';
    }else{
      ans=ans-10+'a';
    }
    if(flag=='d'&&ans=='a'){
      count++;
      flag=0;
    }
    else if(flag=='e'&&ans=='d'){
      flag='d';
    }
    else if(flag=='o'&&ans=='e'){
      flag='e';
    }
    else if(ans=='o'){
      flag='o';
    }
    else{
      flag=0;
    }
  }

  printf("%d\n",count);

}

//

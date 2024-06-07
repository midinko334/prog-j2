#include <stdio.h>

int calc_sum(int m,int n){
int o;
o=m+n;
return o;
}

int main(){
int first,second;
printf("first:");
scanf("%d",&first);
printf("second:");
scanf("%d",&second);

printf("%d\n",calc_sum(first,second));
}

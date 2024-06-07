#include <stdio.h>

int min(int m,int n,int o){
int min;
if(m<n){if(o<m) min=o; else min=m;} else if(o<n) min=o; else min=n;
return min;
}

int main(){
int int1,int2,int3;
printf("first:");
scanf("%d",&int1);
printf("second:");
scanf("%d",&int2);
printf("third:");
scanf("%d",&int3);

printf("min:%d\n",min(int1,int2,int3));
}

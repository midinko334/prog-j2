#include <stdio.h>

long long int ruijyo(int m,int n){
long long int a=1;
for(int i=0;i<n;i++){
    a=a*m;
    if(a<0) a=-1;
    }
return a;
}

int main(){
int int1,int2;
long long int result;
printf("int1:");
scanf("%d",&int1);
printf("int2:");
scanf("%d",&int2);

result=ruijyo(int1,int2);
if (result>-1) printf("result:%lld\n",result);
else printf("error\n");
}

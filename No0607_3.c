#include <stdio.h>

int main(){
int ia,ib;
unsigned char a,b,c;
char a1,b1,c1;

printf("a=");
scanf("%d",&ia);
printf("b=");
scanf("%d",&ib);

a=ia;
b=ib;
a1=ia;
b1=ib;
c=a+b;
c1=a1+b1;

printf("unsigned char:a+b=%d \"%c\"",c,c);
printf("  signed char:a+b=%d \"%c\"",c1,c1);


printf("\n");
}

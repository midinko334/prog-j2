#include <stdio.h>
#include <math.h>

int main(){
double intθ,θ,time,outm;

printf("input(θ):");
scanf("%lf",&intθ);
θ=intθ/360.0 *3.141592*2;
time=( 30*sin(θ) + sqrt( (900*sin(θ)*sin(θ)) - (-2.43*4.903325*4) ) )/(4.903325*2);
printf("time=%f\n",time);
outm=30*cos(θ)*time;
printf("distance=%f\n",outm);

}

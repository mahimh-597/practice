#include<stdio.h>
#include<math.h>

int main ()
{
double x;

printf("enter the number:");
scanf("%lf",&x);
printf("sqrt            : %f\n",sqrt(x));
printf("pow(x, 0.5)     : %f\n",pow(x,0.5));
printf("cube root       : %f\n",pow(x,1/2));
 return 0;

}
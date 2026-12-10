#include <stdio.h>
#include <math.h>
void main()
{
float x1=100,x2=200,y1=25,y2=50,num1=0,num2=0,temp=0,distance=0;
num1=x2-x1;
num2=y2-y1;
num1=num1*num1;
num2=num2*num2;
temp=num1+num2;
distance=sqrt(temp);
printf("The Distance is %f",distance);
}

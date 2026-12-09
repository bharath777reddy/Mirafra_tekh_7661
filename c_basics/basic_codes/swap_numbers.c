#include<stdio.h>


int main()
{
int in1,in2;
printf("enter two numbers\n");
scanf("%d %d",&in1,&in2);


in1=in1^in2;

in2=in1^in2;

in1=in1^in2;

printf("Swaped in1:%d, in2:%d\n ",in1,in2);

}




#include<stdio.h>

int main()
{

int num;
printf("Enter a number\n");
scanf("%d",&num);

if(((num>>31)&1)==1)
{

printf("Given number is -ve\n");	
}	
else
printf("Given number is Non -ve\n");	




return 0;
}




#include"stdio.h"



int main()
{
int num;

printf("Enter a number\n");
scanf("%d",&num);
if((num&1)==0)
printf("Given number is even number\n");
else
printf("Given number is odd  number\n");

return 0;
}


#include <stdio.h>

int main() 
{
int i, num;
printf("Enter a number\n");
scanf("%d",&num);
int rev,n=num;
    for(i=31;i>=0;i--)
    {
    printf("%d",((num>>i)&1));
    }
    
    for(i=0;i<32;i++)
    {
        rev=rev<<1;
        rev=rev|(n&1);
        n=n>>1;
    }
    
    printf("\nAfter bits reverse\n");
for(i=31;i>=0;i--)
    {
    printf("%d",((rev>>i)&1));
    }
    printf("\n");
   for(i=0;i<32;i++)
    {
        rev=rev^(1<<i);
    }
       printf("\nAfter bits get toggle\n");
for(i=31;i>=0;i--)
    {
    printf("%d",((rev>>i)&1));
    }
    printf("\n");
 
  
    return 0;
}

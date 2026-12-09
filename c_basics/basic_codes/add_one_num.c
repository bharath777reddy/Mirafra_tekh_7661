#include <stdio.h>

int main()
{
    int x = 5;
printf("Enter a  number\n");
scanf("%d",&x);
    x = -(~x);

    printf("add 1:  %d\n", x);

    return 0;
}

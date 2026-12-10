#include<stdio.h>
#include<string.h>


char *my_strcpy(char *dst,char *src)
{
int i=0;
while(*src!='\0')
{
*dst=*src;
dst++;
src++;
}

*dst='\0';
return dst;


}	



int main()
{


char str[20]="Mirafra";
char dst[20];

my_strcpy(dst,str);

printf("%s\n",dst);


return 0;
}




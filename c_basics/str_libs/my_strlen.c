#include<stdio.h>
#include<string.h>


int my_strlen(char *src)
{
	int count=0;
while(*src!='\0')
{
src++;	
count++;
}
return count;

}	

int main()
{


char str[20]="Mirafra";

int ret=my_strlen(str);
printf("string length:%d\n",ret);


return 0;
}

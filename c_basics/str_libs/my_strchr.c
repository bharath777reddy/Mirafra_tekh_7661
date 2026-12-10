#include<stdio.h>
#include<string.h>


char *my_strchr(const char *str, char  ch)
{

int string_len;
 if (ch == '\0')
 {

printf("char is Null\n");
        return (char *)str;

 }
	else
{
while(*str!='\0')
{
	if(*str==ch)
	return (char *)str;
	str++;
}
}
}
int main()
{

char str[20]="Mirafra";
char *p;
p=my_strchr(str,'r');
printf("%s\n",p);


}	

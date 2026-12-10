#include<stdio.h>
#include<string.h>

int my_strncmp(char *str1,char *str2,int n)
{
int str1_len,str2_len;

str1_len=strlen(str1);
str2_len=strlen(str2);
while(n>0)
{	
if(*str1!=*str2)	
return ( char)*str1 -( char)*str2;

 if(*str1 == '\0')
  return 0;
str1++;str2++;
n--;
}
return 0;
}

int main()
{


char str1[20]="Mirafra";
char str2[20]="MirafraTekh";
char str3[20]="Mirafra";

int ret=my_strncmp(str1,str2,3);

printf("ret = %d\n", ret);
if (ret == 0)
        printf("Strings are equal\n");
    else if (ret > 0)
        printf("String 1 is greater\n");
    else
        printf("String 2 is greater\n");

return 0;

}	



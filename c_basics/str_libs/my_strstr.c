#include<stdio.h>
#include<string.h>


char *my_strstr(char *str1, char *str2)
{

	
int str_length=strlen(str1);
int i,j ,strsub_length=strlen(str2);
for(i=0;i<str_length;i++)
{
	for(j=0;j<strsub_length;j++)
	{ 
		if(str1[i+j]!=str2[j])
		{
			break;
		}
	}

  if (j == strsub_length)
   return &str1[i];
 
}
return 0;

}


int main()
{
 char str[20]="Hello world";

 char sub_str[20]="world";
char *p;
p=my_strstr(str,sub_str);
if(p!=NULL)
printf("SubString found:%s\n",p);
else
printf("substring not found\n");
return 0;
}	



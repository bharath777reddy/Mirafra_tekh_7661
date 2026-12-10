#include<stdio.h>
#include<string.h>


char *my_strrev(char *str)
{
char temp;
int i,j,str_len=0;
while(str[str_len]!='\0')
{
str_len++;
}

for(i=str_len-1,j=0;j<i;i--,j++)
{
temp=str[j];
str[j]=str[i];
str[i]=temp;

}



}	

int main()
{

char str[20]="Mirafra";
printf("Enter a string\n");
scanf("%19s",str);
my_strrev(str);
printf("String reverse: %s \n",str);


return 0;
}	




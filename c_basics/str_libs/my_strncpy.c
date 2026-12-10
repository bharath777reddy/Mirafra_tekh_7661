#include<stdio.h>
#include<string.h>


char *my_strncpy(char *dst,char *src, int n)
{
int i=0;
while(i<n)
{
dst[i]=src[i];
i++;
}

dst[i]='\0';
return dst;


}	



int main()
{


char str[20]="Mirafra";
char dst[20];
printf("input str:%s\n",str);
my_strncpy(dst,str,4);

printf("%s\n",dst);


return 0;
}




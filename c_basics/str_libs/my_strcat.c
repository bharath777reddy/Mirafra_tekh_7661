#include<stdio.h>
#include<string.h>

char *my_strcat(char *dst,char *src)
{
int i,j,src_len,dst_len;
src_len=strlen(src);
dst_len=strlen(dst);

for(i=dst_len,j=0;j<src_len;i++,j++)
{
dst[i]=src[j];
}

}



int main()
{

	char str1[50]="Mirafra ";
	char str2[50]="Technologies";

	my_strcat(str1,str2);


	printf("%s\n",str1);

return 0;
}	

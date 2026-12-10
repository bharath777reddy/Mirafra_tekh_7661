#include<stdio.h>


int search_linear_search(int *array,int key,int n)
{
int i;
for(i=0;i<n;i++)
{
	if(array[i]==key)
	return i;
}
return 0;
}

int main()
{

int array[10]={10,20,30,90,80,70,60,50,40};
int search_key=50;
printf("{10,20,30,90,80,70,60,50,40}\n");
printf("Enter search key\n");
scanf("%d",&search_key);
int index,size;
size = sizeof(array) / sizeof(array[0]);

index=search_linear_search(array,search_key,size);
if(index!=0)
printf("Key found at the index :%d\n",index);
else
printf("Key not found \n");

return 0;


}	



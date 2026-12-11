#include<stdio.h>
#include<string.h>
int main(void)
{
	char fruit[3][20]={0},temp[20];
	for(int i=0;i<3;i++)
	{
		printf("Enter the fruit\n");
		fgets(fruit[i],sizeof(fruit[i]),stdin);
		fruit[i][strcspn(fruit[i],"\n")]='\0';
	}
	for(int i=0;i<2;i++)
	{
		for(int j=i+1;j<3;j++)
		{
			if(strcmp(fruit[i],fruit[j])>0) //compares alphabetically , if the result is greater than 0 the two words are swapped
			{
				strcpy(temp,fruit[i]);
				strcpy(fruit[i],fruit[j]);
				strcpy(fruit[j],temp);
			}
		}
	}
	for(int i=0;i<3;i++)
	{
		printf("%s",fruit[i]);
		if(i<2)
			printf(", ");
	}
	printf("\n");
	return 0;
}

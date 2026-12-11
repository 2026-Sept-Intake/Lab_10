#include <stdio.h>
#include <string.h>

int main(void)
{

        int i,j;	
	char list[3][50]; //2D array to store 3 strings
	
	// Take 3 strings as input from the user
	printf("Enter the list:\n");
	for(i=0;i<3;i++)
	{
		scanf(" %49[^\n]",list[i]);
	}
        char temp[50];// Temporary string used for swapping
	for(i=0;i<2;i++ )
	{
		for(j=0;j<2-i;j++)
		{
			// Swap if list[j] comes after list[j + 1] alphabetically
			if(strcmp(list[j],list[j+1])>0)
			{
				strcpy(temp, list[j]);
				strcpy(list[j], list[j+1]);
				strcpy(list[j+1], temp);
			}
		}
	}

	// Print the sorted list of strings
        for(i=0;i<3;i++)
	{
		printf("%s",list[i]);
		if(i<2)
		{
			printf(",");
		}
                

	}
	printf("\n");
	return 0;




}       


#include <stdio.h>
#include <string.h>


int main(void)
{
    int n;
    char words[100][100];
    char temp[100];

    printf("How many strings? ");
    scanf("%d", &n);
    getchar();

    for (int i = 0; i < n; i++)
	{
        	printf("Enter string %d: ", i + 1);
        	fgets(words[i], sizeof(words[i]), stdin);
       		words[i][strcspn(words[i], "\n")] = '\0';
    	}

    for (int i = 0; i < n - 1; i++)
	{
        	for (int j = 0; j < n - 1 - i; j++)
		{
            		if (strcmp(words[j], words[j + 1]) > 0)
			{
                		strcpy(temp, words[j]);
                		strcpy(words[j], words[j + 1]);
                		strcpy(words[j + 1], temp);
            		}
        	}
    	}

    for (int i = 0; i < n; i++)
	{
        	printf("%s", words[i]);
       	 	if (i < n - 1)
		{
            		printf(", ");
       		 }
    	}
    	printf("\n");

    	return 0;
}

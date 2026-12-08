#include <stdio.h>
#include <string.h>

int countWord(char words[][20], int n, char search[])
{
    int count = 0;
    int i;

    for (i = 0; i < n; i++)
    {
	    if (strcmp(*(words + i), search) == 0)
	    {
	        count++;
	    }
     }
     return count;
}
int main ()
{
	char words[10][20];
	char search[20];
	int n, i, result;

	printf("Enter number of words: ");
	scanf("%d", &n);

	printf("Enter words:\n");

	for (i = 0; i < n; i ++)
	{
		scanf("%19s", *(words + i));
	}

	printf("Enter word to search: ");
	scanf("%19s", search);

	result = countWord(words, n, search);

	printf("The word '%s' appears %d times.\n", search, result);

	return 0;
}
	        

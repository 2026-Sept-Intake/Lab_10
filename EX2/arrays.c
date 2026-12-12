#include <stdio.h>
#include <string.h>

int wordcount(char (*list)[30], char *input);
int main(void)
{
	char words[5][30], search[30];

	for(int i=0; i<5; i++)
	{
		printf("Enter word %d: ", i+1);
		scanf("%s", words[i]);
	}
	
	printf("Word to search: ");
	scanf("%s", search);

	int num = wordcount(words, search);
	printf("The word '%s' appears %d time(s)", search, num);
	return 0;
}

int wordcount(char (*list)[30], char *input)
{	
	int match, count=0;
	for(int i=0; i<5; i++)
	{
		match = strcmp(*(list+i), input);
		if(match == 0)
			count++;
	}
	return count;
}

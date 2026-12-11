#include<stdio.h>
#define WORDS 100
#define LENG 50

int strings_equal(const char *a, const char *b);
int count_word(char **list, int count , const char *target);


int main(void)
{
	char words[WORDS][LENG];
	char *word_ptrs[WORDS];
	char target[LENG];
	int n;

	printf("Enter the number of words : ");
	if (scanf("%d",&n) != 1 || n<0 || n>WORDS)
	{
		printf("count is wrong!");
		return 1;
	}

	printf("Enter %d words: \n",n);
	for (int i=0;i<n;i++)
	{
		scanf("%49s",words[i]);
		*(word_ptrs +i) = *(words + i);
	}

	printf("Word to search : ");
	scanf("%49s", target);

	int matches = count_word(word_ptrs,n,target);
	printf("The word ' %s ' appears %d times \n",target,matches);
        return 0;
}


int strings_equal(const char *a,const char *b)
{
	while (*a != '\0' && *b != '\0')
	{
		if (*a != *b)
		{
			return 0;
		}
		a++;
		b++;
	}
	return (*a== '\0' && *b=='\0');
}

int count_word(char **list,int count, const char *target)
{
	int total =0;
	for (int i=0;i<count;i++)
	{
		if (strings_equal(*(list + i),target))
		{
			total++;
		}

	}
	return total;
}






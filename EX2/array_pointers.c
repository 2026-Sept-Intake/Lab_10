#include<stdio.h>
#include<string.h>

int search(char (*words)[50], int n, char *target);

int main() {
    char words[100][50];
    char target[50];
    int n, i, count;
    printf("Enter number of words: ");
    scanf("%d", &n);
    printf("Enter the words:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%49s", *(words + i)); //*(words + i) accesses each word using pointer arithmetic
    }
    printf("Enter word to search: ");
    scanf("%49s",target);
    count = search(words, n, target);
    printf("The word '%s' appears %d times.\n",target,count);
    return 0;
}

int search(char (*words)[50], int n, char *target)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (strcmp(*(words + i), target) == 0) 
	{
            count++;
        }
    }
    return count;
}


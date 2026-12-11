#include <stdio.h>
#include <string.h>

// Function prototype to count how many times a word appears
int countWord(char *list[], int n, char *target);

int main(void)
{
    int n;
    char search[50]; // Stores the word to search for

    // Get the number of words from the user
    printf("Enter the number of words:\n");
    scanf("%d", &n);

    char words[n][50]; // 2D array to store the words
    char *p[n];        // Array of pointers to store the address of each word

    // Read words and point each pointer in p to the corresponding word
    printf("Enter the words:\n");
    for (int i = 0; i < n; i++)
    {
        scanf(" %49[^\n]", words[i]);
        p[i] = words[i];
    }

    // Get the word to search for
    printf("Enter word to search: ");
    scanf(" %49[^\n]", search);

    // Call the function and display the result
    int total = countWord(p, n, search);
    printf("The word '%s' appears %d times.\n", search, total);

    return 0;
}

// Counts occurrences of target in the pointer array using pointer arithmetic
int countWord(char *list[], int n, char *target)
{
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        // Access the i-th word via pointer arithmetic and compare with target
        if (strcmp(*(list + i), target) == 0)
        {
            count++;
        }
    }

    return count;
}

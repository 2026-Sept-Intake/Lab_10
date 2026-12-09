#include <stdio.h>
#include <string.h>  // strcmp

#define MAX 10      // mamximum number of words
#define LENGTH 50   // maximum length of a word

// Function prototype
int count_word(char *list[], int n, char *word);

int main(void) {
	 char words[MAX][LENGTH];  // 2D character array to store the words
	 char *ptrs[MAX];          // array of pointers
	 char search[LENGTH];      // word to search for
	 int n;                    // number of words
	 
	 printf("Enter the number of words: ");
	 scanf("%d", &n);
	 if (n < 1 || n > MAX) {  // range check
		printf("Invalid number of words\n");
		return 1;
	 }

	 // Read the words and point each pointer to the word
	 for (int i = 0; i < n; i++) {
                printf("Enter word %d: ", i + 1);
                scanf("%s", words[i]);
                ptrs[i] = words[i];   // pointer to row i
	 }

	 printf("Enter a word to search: ");
	 scanf("%s", search);

	 int count = count_word(ptrs, n, search);
	 printf("The word '%s' appears %d times.\n", search, count);

	 return 0;
}

// Counts how many times word appears in the list using pointer arithmetic
int count_word(char *list[], int n, char *word) {
        int count = 0;
        char **p;   // pointer that moves through the array of pointers

        for (p = list; p < list + n; p++) {   // p + 1 moves to the next word
                if (strcmp(*p, word) == 0) {   // *p is the current word
                        count++;
                }
        }
        return count;
}

#include <stdio.h>
#include <string.h>  // strcmp, strcpy
		     
#define MAX 10     // maximum number of strings
#define LENGTH 50  // maximum length of a string

int main(void) {
        char words[MAX][LENGTH];  // 2D array to store the strings
	char temp[LENGTH];        // used for swapping
        int n;                    // number of strings
        
        printf("Enter the number of items to add to the list\n");
	scanf("%d", &n);
	if (n < 1 || n > MAX) {	// range check
		printf("Invalid number of items\n");
		return 1;
	}

        // Reading the strings
	for (int i = 0; i < n; i++) {
	    printf("Enter the item %d: ", i + 1);
	    scanf("%s", words[i]);
        }
	// Sorting the strings using strcmp
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1 - i; j++) {
			if (strcmp(words[j], words[j + 1]) > 0 ) {  // wrong order
				strcpy(temp, words[j]);           // swapping the strings
			        strcpy(words[j], words[j + 1]);
			        strcpy(words[j + 1], temp);
			}	
		}
	}
        
	// Print the sorted list
	printf("Sorted: ");
	for (int j = 0; j < n; j++) {
		printf("%s", words[j]);
		if (j < n - 1) {
			printf(", ");
		}
	}
	printf("\n");

	return 0;
}
	       


#include <stdio.h>
#include <string.h>
#define MAX_STRINGS 100
#define MAX_LENGTH 100

// Removes a trailing newline character ('\n') from a string if present
static void trim_newline(char *str) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
}

int main(void) {
    int num_items;
    char items[MAX_STRINGS][MAX_LENGTH];  // Stores up to MAX_STRINGS strings of MAX_LENGTH chars

    // Prompt user and validate the number of strings to sort 
    printf("Enter the Number of Items in Your List: ");
    if (scanf("%d", &num_items) != 1 || num_items <= 0) {
        printf("Invalid Count. Please Enter Again.\n");
        return 1;
    }
    getchar();  // Consume the leftover newline left in stdin by scanf

    // Clamp count to array capacity to prevent out-of-bounds access 
    if (num_items > MAX_STRINGS) {
        num_items = MAX_STRINGS;
    }

    // Read each string safely and strip its trailing newline
    for (int i = 0; i < num_items; i++) {
        printf("Enter Item %d: ", i + 1);
        if (!fgets(items[i], MAX_LENGTH, stdin)) {
            return 1;
        }
        trim_newline(items[i]);
    }

    // Sort strings in ascending alphabetical order using bubble sort and strcmp
    for (int i = 0; i < num_items - 1; i++) {
        for (int j = 0; j < num_items - 1 - i; j++) {
	    // strcmp > 0 for items[j] comes after items[j + 1] alphabetically
            if (strcmp(items[j], items[j + 1]) > 0) {
                char temp[MAX_LENGTH];
                strcpy(temp, items[j]);
                strcpy(items[j], items[j + 1]);
                strcpy(items[j + 1], temp);
            }
        }
    }

    // Print the sorted list separated by commas
    printf("\nList of Items: ");
    for (int i = 0; i < num_items; i++) {
        printf("%s%s", items[i], (i < num_items - 1) ? ", " : "\n");
    }

    return 0;
}

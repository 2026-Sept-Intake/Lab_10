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

/* Counts occurrences of target in a 2D array using pointer arithmetic */
int count_occurrences(char (*items)[MAX_LENGTH], int count, const char *target) {
    int matches = 0;

    for (int i = 0; i < count; i++) {
        // (items + i) decays to a char* pointing to row i's first character
        char *current_item = *(items + i);
        if (strcmp(current_item, target) == 0) {
            matches++;
        }
    }

    return matches;
}

int main(void) {
    int num_items;
    char items[MAX_STRINGS][MAX_LENGTH];  // Stores up to MAX_STRINGS strings of MAX_LENGTH chars
    char search_item[MAX_LENGTH];  // Target word to count

    // Prompt user and validate the number of strings to sort 
    printf("Enter the Number of Items in Your List: ");
    if (scanf("%d", &num_items) != 1 || num_items <= 0) {
        printf("Invalid Count. Please Enter Again.\n");
        return 1;
    }
    getchar();  // Consume leftover newline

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

    // Read the target word to search for 
    printf("Word to Search: ");
    if (!fgets(search_item, MAX_LENGTH, stdin)) {
        return 1;
    }
    trim_newline(search_item);

    // Count and display how many times search_word appears 
    int total = count_occurrences(items, num_items, search_item);
    printf("\nThe item '%s' appears %d times.\n", search_item, total);

    return 0;
}

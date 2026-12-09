#include <stdio.h>
#include <string.h>
#define MAX_LINES 100
#define MAX_LENGTH 200
#define FORMATTED_LENGTH 250

// Removes a trailing newline character ('\n') from a string if present
static void trim_newline(char *str) {
    size_t length = strlen(str);
    if (length > 0 && str[length - 1] == '\n') {
        str[length - 1] = '\0';
    }
}

int main(void) {
    char lines[MAX_LINES][MAX_LENGTH];  // Array for raw lines entered by the user
    char formatted[MAX_LINES][FORMATTED_LENGTH];  // 2D array for numbered strings built via sprintf
    int count = 0;  // Variable for tracks how many non-empty lines were read

    printf("Enter Lines of Text (Press Enter on an Empty Line to Finish):\n");

    // Read up to MAX_LINES lines, stopping early if an empty line is entered
    while (count < MAX_LINES) {
        if (!fgets(lines[count], MAX_LENGTH, stdin)) {
            break;
        }

        trim_newline(lines[count]);

        // Stop reading if the line is empty after stripping '\n'
        if (lines[count][0] == '\0') {
            break;
        }

        // Format into "1. <text>", "2. <text>", etc., and store in formatted[count]
        sprintf(formatted[count], "%d. %s", count + 1, lines[count]);
        count++;
    }

    // Print all formatted lines
    printf("\nFormatted List:\n");
    for (int i = 0; i < count; i++) {
        printf("%s\n", formatted[i]);
    }

    return 0;
}

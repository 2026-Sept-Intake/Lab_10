#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 256

int main(void) {
    char lines[MAX_LINES][MAX_LEN];
    char formatted[MAX_LEN + 16];
    int count = 0;

    printf("Enter up to %d lines (press Enter on an empty line to stop):\n", MAX_LINES);

    while (count < MAX_LINES && fgets(lines[count], MAX_LEN, stdin) != NULL) {
        /* Strip trailing newline (and '\r' on Windows) */
        lines[count][strcspn(lines[count], "\r\n")] = '\0';

        /* Stop on an empty line */
        if (lines[count][0] == '\0') {
            break;
        }

        count++;
    }

    for (int i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }

    return 0;
}

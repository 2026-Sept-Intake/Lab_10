#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LENGTH 256

int main(void)
{
    char lines[MAX_LINES][MAX_LENGTH];
    char formatted[MAX_LENGTH + 16];
    int count = 0;

    printf("Enter up to %d lines (empty line to finish):\n", MAX_LINES);
    while (count < MAX_LINES) {
        if (fgets(lines[count], sizeof(lines[count]), stdin) == NULL) {
            break;
        }

        lines[count][strcspn(lines[count], "\n")] = '\0';
        if (lines[count][0] == '\0') {
            break;
        }
        count++;
    }

    for (int i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        puts(formatted);
    }

    return 0;
}

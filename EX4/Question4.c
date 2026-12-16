#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][200];
    char formatted[220];
    int count = 0;

    printf("Enter lines of text (press Enter on an empty line to stop):\n");
    while (count < 100) {
        if (fgets(lines[count], sizeof(lines[count]), stdin) == NULL) {
            break;
        }

        lines[count][strcspn(lines[count], "\r\n")] = '\0';

        if (strlen(lines[count]) == 0) {
            break;
        }

        count++;
    }

    printf("Output:\n");
    for (int i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }

    return 0;
}


#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][200];
    char output[22000];
    int count = 0;
    int used = 0;

    printf("Enter lines (press Enter on an empty line to stop):\n");

    while (count < 100) {
        fgets(lines[count], sizeof(lines[count]), stdin);

        if (strcmp(lines[count], "\n") == 0) {
            break;
        }

        lines[count][strcspn(lines[count], "\n")] = '\0';

        used += sprintf(output + used, "%d. %s\n",
                        count + 1, lines[count]);

        count++;
    }

    printf("\nFormatted Output:\n%s", output);

    return 0;
}

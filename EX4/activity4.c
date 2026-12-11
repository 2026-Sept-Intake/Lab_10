#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][200];
    char output[250];
    int count = 0;

    printf("Enter lines (press Enter on an empty line to stop):\n");

    while (count < 100) {
        fgets(lines[count], sizeof(lines[count]), stdin);

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (strlen(lines[count]) == 0) {
            break;
        }

        count++;
    }

    printf("\nFormatted list:\n");

    for (int i = 0; i < count; i++) {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}

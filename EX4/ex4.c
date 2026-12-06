#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][100];
    char output[120];
    int count = 0;

    printf("Enter the lines of texts ( press the Enter to move in to the new line ): \n");

    while (count < 100) {
        fgets(lines[count], 100, stdin);

        if (lines[count][0] == '\n') {
            break;
        }

        lines[count][strlen(lines[count]) - 1] = '\0';
        count++;
    }

    printf("\nOutput:\n");
    for (int i = 0; i < count; i++) {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}


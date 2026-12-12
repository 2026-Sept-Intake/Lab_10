#include <stdio.h>
#include <string.h>

int main() {
    char lines[100][200];
    char output[220];
    int count = 0;

    printf("Enter lines (empty line to stop):\n");

    while (count < 100) {
        if (fgets(lines[count], 200, stdin) == NULL)
            break;

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (lines[count][0] == '\0')
            break;

        count++;
    }

    for (int i = 0; i < count; i++) {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}

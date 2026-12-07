#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define LEN 200

int main(void)
{
    char lines[MAX_LINES][LEN];   // array of strings
    char output[LEN + 10];
    int count = 0;
    int i;

    printf("Enter lines of text (empty line to stop):\n");

    while (count < MAX_LINES) {
        if (fgets(lines[count], LEN, stdin) == NULL)
            break;

        lines[count][strcspn(lines[count], "\n")] = '\0';  // remove newline

        if (strlen(lines[count]) == 0)                     //empty line
            break;

        count++;
    }

    for (i = 0; i < count; i++) {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}

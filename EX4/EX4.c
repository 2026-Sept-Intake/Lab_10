#include<stdio.h>
#include<string.h>
#define MAX_LINES 100
#define MAX_LEN 200

int main() {
    char lines[MAX_LINES][MAX_LEN];
    char output[MAX_LEN + 20];
    int count = 0;

    printf("Enter lines of text (empty line to stop):\n");
    while (count < MAX_LINES) {
        fgets(lines[count], MAX_LEN, stdin);
        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (strlen(lines[count]) == 0) break;
        count++;
    }

    printf("\nFormatted Output:\n");
    for (int i = 0; i < count; i++) {
        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}

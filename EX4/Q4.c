#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define LEN 256

int main(void) {
    char lines[MAX_LINES][LEN];
    char out[LEN + 16];
    int count = 0;

    printf("Enter text (empty line to stop):\n");
    while (count < MAX_LINES) {
        if (fgets(lines[count], LEN, stdin) == NULL) break;
        lines[count][strcspn(lines[count], "\n")] = '\0';
        if (lines[count][0] == '\0') break;
        count++;
    }

    printf("\nOutput:\n");
    for (int i = 0; i < count; i++) {
        sprintf(out, "%d. %s", i + 1, lines[i]);
        printf("%s\n", out);
    }
    return 0;
}


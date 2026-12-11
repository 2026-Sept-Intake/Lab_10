#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define LEN 200

int main() {
    char lines[MAX_LINES][LEN];
    char formatted[LEN + 10];
    int count = 0, i;

    printf("Enter lines (press Enter on an empty line to stop):\n");

    while (count < MAX_LINES) {
        printf("Line %d: ", count + 1);

        if (fgets(lines[count], LEN, stdin) == NULL) {
            break;
        }

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (strlen(lines[count]) == 0) {    
            break;
        }

        count++;
    }

    printf("\nOutput:\n");
    for (i = 0; i < count; i++) {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);   
        printf("%s\n", formatted);
    }

    return 0;
}

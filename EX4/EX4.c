#include <stdio.h>
#include <string.h>   // strcspn, strlen

#define MAX_LINES 100   // maximum number of lines
#define LENGTH 200         // maximum length of a line

int main(void) {
        char lines[MAX_LINES][LENGTH];   // array of strings to store the lines
        char formatted[LENGTH + 10];        // holds one formatted line
        int count = 0;                   // number of lines read

        printf("Enter lines of text (press Enter on an empty line to stop):\n");

        // Read lines until an empty line or the limit is reached
        while (count < MAX_LINES) {
                fgets(lines[count], LENGTH, stdin);
                lines[count][strcspn(lines[count], "\n")] = '\0';   // remove newline

                if (strlen(lines[count]) == 0) {   // empty line, stop reading
                        break;
                }
                count++;
        }

        // Format each line as a numbered item and print it
        printf("\nOutput:\n");
        for (int i = 0; i < count; i++) {
                sprintf(formatted, "%d. %s", i + 1, lines[i]);   // write formatted text into formatted
                printf("%s\n", formatted);
        }

        return 0;
}

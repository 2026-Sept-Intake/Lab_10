#include <stdio.h>
#include <string.h>

int main(void)
{
    char lines[100][100]; // 2D array to store up to 100 lines 
    char formatted[120];  // Temporary string to hold the sprintf formatted output
    int count = 0;        // Counts how many lines the user enters

    printf("Enter lines of text (press Enter on an empty line to stop):\n");

    // Read lines from the user up to a maximum of 100 lines
    while (count < 100)
    {
        // Use fgets instead of scanf so we can detect an empty line
        if (fgets(lines[count], sizeof(lines[count]), stdin) == NULL)
        {
            break;
        }

        // Stop reading if the user just pressed Enter (empty line)
        if (lines[count][0] == '\n')
        {
            break;
        }

        // Replace the trailing newline '\n' with a null terminator '\0'
        lines[count][strcspn(lines[count], "\n")] = '\0';
        count++;
    }

    // Format each stored line using sprintf and print it as a numbered list
    
    for (int i = 0; i < count; i++)
    {
        sprintf(formatted, "%d. %s", i + 1, lines[i]);
        printf("%s\n", formatted);
    }

    return 0;
}

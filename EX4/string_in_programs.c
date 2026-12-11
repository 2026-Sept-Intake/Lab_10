#include <stdio.h>
#include <string.h>

int main() 
{
    char lines[100][200];
    char output[25000];
    int count = 0;
    int i;
    printf("Enter lines of text (press Enter to stop):\n");
    while (count < 100) 
    {
        fgets(lines[count], sizeof(lines[count]), stdin);
        if (strcmp(lines[count], "\n") == 0) 
	{
            break;
        }
        lines[count][strcspn(lines[count], "\n")] = '\0';
        count++;
    }
    output[0] = '\0';
    for (i = 0; i < count; i++) 
    {
        sprintf(output + strlen(output), "%d. %s\n",i + 1,lines[i]); //prints into a string(here appends)
    }
    printf("\nNumbered list:\n%s", output);
    return 0;
}


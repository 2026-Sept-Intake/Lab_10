#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 150

int main(void)
{
	char lines[100][150];
	char formatted[100][170];
	int count = 0;

	printf("Enter lines of text (empty line to stop):\n");

	while (count < MAX_LINES)
	{
		if (fgets(lines[count], sizeof(lines[count]), stdin) == NULL)
		{
			break;
		}
	lines[count][strcspn(lines[count], "\n")] = '\0';

        if (lines[count][0] == '\0')
	{
            break;
        }

        sprintf(formatted[count], "%d. %s", count + 1, lines[count]);
        count++;
	}

	for (int i = 0; i < count; i++)
	{
		printf("%s\n", formatted[i]);
	}

	return 0;
}

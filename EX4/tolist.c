#include <stdio.h>
#include <string.h>

int main(void)
{
	char strings[100][100];
	int count = 1;

	while( count <= 100 )
	{
		printf("Line %d: ", count);
		fgets(strings[count-1], sizeof(strings[count-1]), stdin);

		if(strings[count-1][0] == '\n')
		{	
			count--;
			break;
		}
		
		count++;
	}

	for(int i=0; i<count; i++)
		printf("%d. %s", i+1, strings[i]);

	return 0;
}

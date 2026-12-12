#include <stdio.h>
#include <ctype.h>

int main(void)
{
	char string[100];

	printf("Input string: ");
	fgets(string, sizeof(string), stdin);

	int alph=0, num=0, cha=0;
	for(int i=0; i<sizeof(string); i++)
	{
		if(isdigit(string[i]) != 0)
			num++;
		else if(isalpha(string[i]) != 0)
			alph++;
		else if(ispunct(string[i]) != 0)
			cha++;
	}

	printf("Alphebetic characters: %d\nDigits: %d\nSpecial Characters: %d\n", alph, num, cha);
	return 0;
}

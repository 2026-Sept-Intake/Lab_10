#include <stdio.h>
#include <string.h>

#define MAX_LINES 100
#define MAX_LEN 200

int main(void) {
      char lines[MAX_LINES][MAX_LEN];
      char buffer[MAX_LEN + 20];
      int count = 0;

      printf("Enter lines of text (empty line to stop):\n");
      while (count < MAX_LINES) {
	   printf("Line %d: ", count + 1);
	   if (fgets(lines[count], MAX_LEN, stdin) == NULL) {
		   break;
	   }
	   lines[count][strcspn(lines[count], "\n")] = '\0';

           if (lines[count][0] == '\0') {
	       break;
	   }
	   count++;
      }

      printf("\nOutput:\n");
      for (int i = 0; i < count; i++) {
          sprintf(buffer, "%d. %s", i + 1, lines[i]);
	  printf("%s\n", buffer);
      }

      return 0;
}


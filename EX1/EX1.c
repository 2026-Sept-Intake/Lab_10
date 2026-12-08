#include <stdio.h>
#include <string.h>

#define MAX_STRINGS 100
#define MAX_LEN 100

int main(void) {
	char strings[MAX_STRINGS][MAX_LEN];
	char temp[MAX_LEN];
	int n;

	printf("Enter the number of strings: ");
	if (scanf("%d", &n)!=  1 || n < 1 || n > MAX_STRINGS) {
	    printf("Invaild number of strings.\n");
	    return 1;
	}
        
        printf("Enter %d strings:\n",n);
	for (int i = 0; i < n; i++) {
		scanf("%99s", strings[i]);
	}

        for (int i = 0; i < n - 1; i++) {
	    for (int j = 0; j < n - i - 1; j++) {
		 if (strcmp(strings[j], strings[j + 1]) > 0) {
		     strcpy(temp, strings[j]);
		     strcpy(strings[j], strings[j + 1]);
		     strcpy(strings[j + 1], temp);
		  }
	     }
	 }
         
         printf("sorted list: ");
	 for (int i = 0; i < n; i++) {
		 printf("%s", strings[i]);
		 if (i < n - 1) {
			 printf(", ");
                 }
	 }
         printf("\n");

	 return 0;
}

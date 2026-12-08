#include <stdio.h>
#include <string.h>

int countWord(char words[][50], int n, char *target){
    int count = 0;
    for(int i=0;i<n;i++)
        if(strcmp(*(words+i), target) == 0) count++; // *(words+i) == words[i]
    return count;
}

int main(void){
    int n; char words[100][50], target[50];
    printf("How many words? "); scanf("%d", &n); getchar();
    for(int i=0;i<n;i++){ printf("Word %d: ", i+1);
        fgets(*(words+i), 50, stdin); (*(words+i))[strcspn(*(words+i),"\n")]='\0'; }
    printf("Word to search: "); fgets(target, sizeof target, stdin);
    target[strcspn(target,"\n")]='\0';
    printf("The word '%s' appears %d times.\n", target, countWord(words, n, target));

    return 0;
}

#include <stdio.h>
#include <string.h>

int main(void){

    	int n; char a[100][100], temp[100];
    
	printf("How many strings? "); scanf("%d", &n); getchar();
    
	for(int i=0;i<n;i++){ printf("String %d: ", i+1);
        fgets(a[i], sizeof a[i], stdin); a[i][strcspn(a[i],"\n")]='\0'; }
    
	for(int i=0;i<n-1;i++) for(int j=0;j<n-i-1;j++)
        
	if(strcmp(a[j], a[j+1]) > 0){ strcpy(temp,a[j]); strcpy(a[j],a[j+1]); strcpy(a[j+1],temp); }
    
	printf("Sorted list:\n");
    
	for(int i=0;i<n;i++) printf("%s\n", a[i]);
    
	return 0;
}

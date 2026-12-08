#include <stdio.h>
#include <string.h>

int main(void){
    char lines[100][200], out[220]; int count = 0;
    printf("Enter lines (empty line to stop):\n");
    while(count < 100){
        fgets(lines[count], sizeof lines[count], stdin);
        lines[count][strcspn(lines[count],"\n")]='\0';
        if(lines[count][0]=='\0') break;
        count++;
    }

    for(int i=0;i<count;i++){ sprintf(out, "%d. %s", i+1, lines[i]); printf("%s\n", out); }

    return 0;
}

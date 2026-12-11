#include<stdio.h>
#include<string.h>

int main(void)
{	         
	char names[3][10];
	char temp[100];

       printf("please enter the fruits :\n");

       for(int i=0;i<3;i++)
       {
	       scanf("%s",names[i]);
       }
       for (int j=0;j<2;j++)
       {
	       for(int i=j+1;i<3;i++)
	       {
		       if(strcmp(names[j],names[i])>0)
		       {
			       strcpy(temp,names[j]);
			       strcpy(names[j],names[i]);
			       strcpy(names[i],temp);
		       }
	       }
       }

       printf("sorted list is :");
       for(int i=0;i<3;i++)
       {
	       printf("%s ,",names[i]);
       }
       return 0;
}



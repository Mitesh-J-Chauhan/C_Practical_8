#include<stdio.h>
int main(){
	printf("------------------------------\nLength Finder Using Pointer\n------------------------------\n");
	int LENGTH=0;//row material 
	char STRING[100];
	char *ptr;
	
	printf("ENTER THE NAME:");
	fgets(STRING,sizeof(STRING),stdin);
	ptr=STRING;
	while(*ptr!='\0' && *ptr!='\n'){
		LENGTH++;
		ptr++;
	}
	printf("%d\n",LENGTH);
}

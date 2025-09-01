#include<stdio.h>
int main(){
	char message[200];
	printf("enter a message:");
	scanf("%[^\n]s",message);
	printf("you entered:%s\n",message);
	return 0;	
}
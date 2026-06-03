#include<stdio.h>
#include<ctype.h>
int main()
{
	char ch;
	printf("Enter A Character:");
	scanf("%c",&ch);
	if(isalnum(ch)){
		printf("The Given Character Is a Alphanumeric.");
	} else printf("The Given Character Is Not a Alphanumeric.");
	return 0;
}

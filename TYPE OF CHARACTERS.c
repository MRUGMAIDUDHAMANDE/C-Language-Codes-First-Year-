#include<stdio.h>
#include<ctype.h>
int main()
{
	char ch;
	printf("Enter Any Character:");
	scanf("%c",&ch);
	
	if(isalpha(ch)){
		printf("\nThe Entered Character Is a Alphabet.");
	}
	if(isupper(ch)){
		printf("\nThe Entered Character Is a Upper Case Letter.");
	}
	if(islower(ch)){
		printf("\nThe Entered Character Is a Lower Case Letter.");
	}
	if(isdigit(ch)){
		printf("\nThe Entered Character Is a Digit.");
	}
	if(isalnum(ch)){
		printf("\nThe Entered Character Is a Alphanumeric Character.");}
	else 
		printf("\nThe Entered Character Is Of Special Character.");
		printf("\nThanks!!!\nVisit Again.");
		return 0;
		
		
	
}

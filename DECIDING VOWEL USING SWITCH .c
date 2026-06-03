#include<stdio.h>
int main()
{
	char ch;
	printf("Enter Any Character:");
	scanf("%c",&ch);
	
	switch(ch){
	case 'a' :
	case 'e' :
	case 'i' :
	case 'o' :
	case 'u' :
	case 'A' :
	case 'E' :
	case 'I' :
	case 'O' :
	case 'U' :
		printf("\nThe Entered Character %c Is A Vowel.",ch);
		break;
	default : 
	printf("\nThe Entered Character %c Is Not A Vowel.",ch);
	break;}
	return 0;
	
}

#include<stdio.h>
int main()
{
	int ch;
	printf("Enter Any Character :");
	scanf("%d",&ch);
	
	switch(ch){
	case 1 :
	case 2 :
	case 3 :
	case 4 :
	case 5 :
	case 6 :
	case 7 :
	case 8 :
	case 9 :
		printf("\nThe Entered Character %d Is A Digit.",ch);
		break;
	default : 
	printf("\nThe Entered Character Is Not A Digit.");
	break;}
	return 0;
	
}

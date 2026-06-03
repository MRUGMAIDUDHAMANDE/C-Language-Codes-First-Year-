#include<stdio.h>
int main()
{
	char ch;
	printf("Enter Any Character:");
	scanf("%c",&ch);
	
if(ch>47)  {	if(ch>=48 && ch<=57) //ASCII Value Of 0-9 Is 48-57.
	{
		printf("The Entered Character Is a Number.");
	}
		if(ch>=97 && ch<=112) //ASCII Value Of a-z Is 97-112.
	{
		printf("The Entered Character Is a Lower Case Letter.");
	}
		if(ch>=65 && ch<=90) //ASCII Value Of A-Z Is 65-90.
	{
		printf("The Entered Character Is a Upper Case Letter.");
	}}
	else printf("Special Character.");
	return 0;
}

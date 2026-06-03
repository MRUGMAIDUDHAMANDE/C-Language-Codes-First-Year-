#include<stdio.h>
int main()
{
	float a;
	int x,y ;
	printf("Enter The Value Of x And y.\n");
	scanf("%d%d",&x,&y);
	a = x/y;
	printf("\n The Value Of First Number Divided By Second Number (Without Casting) is %f.",a);
	a = (float)x/y;
	printf("\n The Value Of First Number Divided By Second Number (With Casting) is %f.",a);
	return 0;
	
}

#include<stdio.h>
int main()
{
	int n,i,a=1,b=n;
	printf("Enter Any Number:");
	scanf("%d",&n);
	printf("First Code : ");
	
	
	while(i<=n){
		printf("\t%2d",a);
		a++;
		printf("\t%2d",b);
		b--;
		i++;
	} printf("\n\n\n");
	printf("Second Code : ");
		int i1,a1=1,b1=10;
	i1=1;
	while(i1<=5){
		printf("\t%2d",a1);
		a1++;
		printf("\t%2d",b1);
		b1--;
		i1++;
	}	return 0;
}

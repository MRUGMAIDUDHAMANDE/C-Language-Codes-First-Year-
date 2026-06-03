#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter Any Number:");
	scanf("%d",&n);
	printf("\nThe Factor Of Given Number Is :"); 
	
	for(i=1;i<n;i++){
		if(n%i==0)
		{printf("%d, ",i);}}
		return 0;
}

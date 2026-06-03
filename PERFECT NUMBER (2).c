#include<stdio.h>
int main()
{
	int n,sum,i,b;
	printf("Enter Any Number:");
	scanf("%d",&n);
		sum = 0;
		for(i=1;i<n;i++){
		if(n%i==0){
			b=i;
			sum = sum + b;}
		} if(n == sum){
			printf("\nThe Entered Number Is a Perfect Number.");
		} else printf("\nThe Entered Number Is Not a Perfect Number.");
		
		int n1,range,sum1,i1,j,b1;
		printf("\nEnter Your Range:");
		scanf("%d",&range);
			
		for(j=1;j<=range;j++){
			sum1 = 0;
			b1 = j;
		for(i1=1;i1<b1;i1++){
		if(b1%i1==0){
			sum1 = sum1 + i1;}
		} if(j == sum1){printf("\nPerfect Numbers In The Given Range is:");
		               printf("%d",j);}}
			return 0;}
			
		//PERFECT NUMBER ARE THOSE NUMBERS WHOSE SUM OF FACTOR (NOT INCLUDING THAT SAME NUMBER) IS THE SAME NUMBER.
		//EG:- 28  :  1 + 2  + 4 + 7 + 14 = 28
		// DO NOT INCLUDE THAT SAME NUMBER , HERE 28.
		
		
			
			
	


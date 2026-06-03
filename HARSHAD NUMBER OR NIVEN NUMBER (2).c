#include<stdio.h>
int main(){
	int n,a,b,sum=0,x;
	printf("Enter Any Number:");
	scanf("%d",&n);
	
	while(n>0){
		a=n,x=a;
		b=a%10; 
		sum = sum + b; 
		n = n / 10; printf("%d\n",sum);}
		n = a;
		 if(x % sum == 0)
			{printf("\nEntered Number Is A Niven Number.");}
		else {printf("\nEntered Number Is Not A Niven Number.");}
		
	int n1,a1,b1,i1,sum1;
	printf("\nEnter Any Number:");
	scanf("%d",&n1);
   for(i1=1;i1<=n1;i1++){
   	a1=i1; sum1 = 0;
   		while(a1>0){
		b1=a1%10; 
		sum1 = b1 + sum1;
		a1 = a1 / 10; }
		 if(i1 % sum1 == 0)
		{	printf("\nNiven Numbers In The Given Range Is : ");
			printf("%d ",i1);}}
			return 0;}
			
			
//HARSHAD OR NIVEN NUMBERS ARE THOSE NUMBERS WHOSE DIGITS SUM DIVIDE THAT NUMBER COMPLETELY.
//EG : 18  :- 1 + 8 = 9 AND 9 DIVIDES 18 COMPLETELY.			
			
			
			
			
			
			
			
			
			
			
			
			
			
   	
			
	
	
	


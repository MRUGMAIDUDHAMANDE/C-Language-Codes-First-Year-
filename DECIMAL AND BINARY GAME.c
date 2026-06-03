#include<stdio.h>
int main(){
	long n,r,base = 1,binary = 0,sum1 = 0,sum2 =0;
	printf("Enter Any Decimal Number You Want To Convert It In Its Binary Form:");
	scanf("%ld",&n);
	while(n>0){
		r = n % 2;
		if(r == 1){
		  sum1++;}
		  if(r == 0){
		  sum2++;}	 
		binary =  binary + r * base;
		n = n / 2;
		base = base * 10;	}
		printf("\nBinary Form Of Entered Number Is : %ld ",binary);
	    printf("\nTotal Number Of 1 In Its Binary Form Is : %ld ",sum1);
	    printf("\nTotal Number Of 0 In Its Binary Form Is : %ld ",sum2);
		
		long n1,r1,a = 1,dn1 = 0;
		printf("\nEnter Your Binary Number:");
		scanf("%ld",&n1);
		while(n1>0){
			r1 = n1 % 10;
			dn1 = dn1 + r1*a;
			a = a*2;
			n1 = n1 / 10;}
			printf("\nDecimal Form Of Entered Binary Number Is : %ld ",dn1);
		    return 0;
	
}

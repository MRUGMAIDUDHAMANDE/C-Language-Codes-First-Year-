#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,s,lcm,hcf,i;
	printf("Enter The Value Of a And b: ");
	scanf("%d%d",&a,&b);
	 if(a>b)
	 s = a;
	 else s = b;
	 for(i=1;i<=s;i++){
	 	if(a % i == 0 && b % i ==0){
	 		hcf = i;
	 		}
	 }
	 printf("\nThe HCF of Entered Number Is %d.",hcf);
	 lcm = (a*b)/hcf;
	 printf("\nThe LCM of Entered Number Is %d.",lcm);
	 
	 int c,d,n,lcm2,hcf2,j;
	printf("\nEnter The Value Of c And d: ");
	scanf("%d%d",&c,&d);
	 if(c>d)
	 n = c;
	 else n = d;
	 for(j=n;j<=(c*d);j++){
	 	if(j % c == 0 && j % d == 0){
	 	lcm2 = j;
	 	break;
	 		}
	 }
	 printf("\nThe LCM of Entered Number Is %d.",lcm2);
	 hcf2 = (c*d)/lcm2;
	 printf("\nThe HCF of Entered Number Is %d.",hcf2);
	 return 0;
	 
	 
	
	 
	 
	 
}

#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,lcm,hcf,t1,t2;
	printf("Enter Any Number:");
	scanf("%d%d",&a,&b);
	t1=a;t2=b;
	while(t1!=t2){
		if(t1>t2){t1 = t1-t2;
		}
		else {
		 t2=t2 -t1; }
	}hcf = t2;     // we can also use hcf = t1.Explanation of this is provided at the end.(2)
	lcm = (a*b)/hcf;
	printf("The LCM And HCF Is %d And %d.",lcm,hcf);
	return 0;
}
//HERE WE HAVE USED EUCLIDEAN ALGORITHMS. IT IS MAINLY USED TO FIND HCF OR GCD(GREATEST COMMON DIVISOR).
//WHILE LOOP IS RUNNING. EG:- IF ENTERED NO. IS 45 AND 24 THEN 45%24(GREATER NO. % SMALLER NO.)=21.
//THEN SMALLER NO. % REMAINDER = 24%21= HCF. WHILE LOOP IS GOING UNTIL WE GET SMALLEST NON-ZERO NO. 


//(2)Initially, the code enters the while loop as long as t1 is not equal to t2.
//Inside the loop, it checks whether t1 is greater than t2. If it is, it subtracts t2 from t1 (the larger number).
//If t1 is not greater than t2, it subtracts t1 from t2 (the smaller number).
//This process of subtracting the smaller from the larger number continues until t1 and t2 become equal.
//Once t1 and t2 are equal, the loop exits.
//At this point, the value of t1 (or t2, since they are equal) is the highest common factor (HCF) or 
//greatest common divisor (GCD) of the original t1 and t2 values.
//So, when the loop finishes, the variable hcf will contain the highest common factor of t1 and t2.
// This code works for any pair of positive integer values t1 and t2 and efficiently computes their GCD.

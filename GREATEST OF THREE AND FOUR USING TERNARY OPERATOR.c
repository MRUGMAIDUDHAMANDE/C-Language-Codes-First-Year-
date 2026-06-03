#include<stdio.h>
#define decode(s,t,u,m,p,e,d)m##s##u##t
#define begin decode(a,n,i,m,a,t,e)
int begin()
{
	int a,b,c;
	printf("Enter Any Value of a,b, And c:");
	scanf("%d%d%d",&a,&b,&c);
	printf("Greatest Number is : %d",a>b?a>c?a:c:b>c?b:c); 
	
	int p,q,r,s ;
	printf("\nEnter Any Value of p,q,r And s :");
	scanf("%d%d%d%d",&p,&q,&r,&s);
	printf("Largest Number is : %d",p>q?p>r?p>s?p:q:r:s);
	return 0;
}



























// p > q ? p > r ? p > s ? p : s : r : s : q > r ? q > s ? q : s : r > s ? r : s);
// a > b ? a > c ? a : c : b > c ? b : c);

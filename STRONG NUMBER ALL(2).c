#include<stdio.h>
int main(){
    int n,b,a,i,fact,sum=0;
    printf("Enter Any Number:");
    scanf("%d",&n);
    a=n;
    while(n>0){
     b = n%10;
     fact = 1;
      for(i=b;i>=1;i--){
        fact = fact*i;
      }
      sum = sum + fact;
      n=n/10;
    }
    n=a;
    if(sum==n)
        printf("The Given Number Is a Strong Number.\n");
    else printf("The Given Number Is Not a Strong Number.\n");
    
     int n1,j,fact1,b1,i1,a1;
     printf("Enter Any Number:");
    scanf("%d",&n1);
    
      for(i1=1;i1<=n1;i1++)
	  {a1 = i1;
	  int sum1 = 0;      
	  while(a1>0){
      	b1=a1%10;
      	fact1=1;
      	for(j=b1;j>=1;j--){
      		fact1 = fact1 * j;
		  }sum1 = sum1+fact1;
		  a1=a1/10;
	  }
	  if(i1 == sum1){
	  printf("\nStrong Number In The Given Range Is : ");
	  printf("%d",i1);}}
    return 0;
}
// STRONG NUMBER ARE THOSE NUMBERS IN WHICH THE SUM OF FACTORIAL OF EACH DIGIT IS EQUAL TO THAT NUMBER.
//EG: 1,2,145. 1! + 4! + 5! = 1 + 24 + 120 = 145. 




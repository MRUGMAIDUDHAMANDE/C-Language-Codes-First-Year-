#include<stdio.h>
int main(){
	int n,sum = 0,a,b;
	printf("Enter Any Number You Want To Check:");
	scanf("%d",&n);
	a = n; 

	
	while(n>0){ 
		b = n % 10;
		sum = b + (sum * 10);printf("%d\n",sum);
		n = n / 10;} 
		if ( sum == a)
		 printf("\nThe Entered Number Is a Pallindrome Number.");
    	else  
	     printf("\nThe Entered Number Is Not a Pallindrome Number."); 
	     
       int range,i,r,add ,p,o;
       printf("\nEnter Your Range:");
       scanf("%d",&range);
       printf("Pallindrome Number In The Given Range is:");
       for(i=1;i<=range;i++){
       	p = i; add = 0; o = i;
      	while(p>0){
       	 r= p%10;
			add = r + (add * 10);
			p = p/10;	
		   } 
		   if(o == add){
		   printf("\n\t%d\n\t",i); } }
		   return 0;}
		   
	   


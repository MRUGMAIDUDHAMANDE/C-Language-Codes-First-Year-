#include<stdio.h>
int main(){
	int range,a=0,b=1,c = 2,d;
	printf("Enter The Range: ");
	scanf("%d",&range);
	printf("Fibonacci Series Of The Entered Range Is: ");
	printf("%d, %d, ",a,b);
	while(c<=range){
		d = a + b; printf("%d, ",d);
		a = b;
		b = d;
		c++;
		
	}  printf(".");
	
	
	
	
	
	
	
	
	
	
	
	 return 0;
	
	
	
	
}

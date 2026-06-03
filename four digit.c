#include<stdio.h>
int main(){
	int n;
	printf("Enter Any Positive Integer:");
	scanf("%d",&n);
	
	if(n-1000>=0 && n-1000<=8999){
		printf("4 number");	}
	else if(n-1000<0){
	    printf("less than four digit Number.");}
	else printf("More Than Four Digit.");	 
		return 0;
		
}

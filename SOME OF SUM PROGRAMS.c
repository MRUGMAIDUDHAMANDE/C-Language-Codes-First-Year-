#include<stdio.h>
void sum(long int n);
void sumeven(long int n);
void sumodd(long int n);
void sumfl(long int n);
void main(){
    int x;
    long int n;
    printf("Enter A Number : ");
    scanf("%ld",&n);
    do{
    printf("\nWhat Do You Want ? \n");
    printf("\n1.Sum Of All Digits Of Entered Number.\n2.Sum Of All Even Digits Of Entered Number.\n3.Sum Of All Odd Digits Of Entered Number.\n");
    printf("4.Sum Of First And Last Digit Of Entered Number.\n0.To Exit.\n");
    printf("Enter Choice : ");
    scanf("%d",&x);
    switch(x){
    case 1 : sum(n);        break ;
    case 2 : sumeven(n);    break ;
    case 3 : sumodd(n);     break ;
    case 4 : sumfl(n);      break ;
    default : printf("\nInvalid Choice.\nPlease Try Again.\n");  break ; 
    case 0 : printf("\nThank You And Visit Again !!!"); }}
    while(x!=0); }
    
    void sumodd(long int n){
    int sum = 0,x,y;
    while(n!=0){
    x = n%10;
    if(x%2==1){
    sum = sum + x;} 
    n = n/10;  }
    printf("Sum Of All Odd Digits Is %d.\n\n",sum); 
    printf("Want To Do More ? \n");
    printf("Let's Go.\n");  }
    
    void sumeven(long int n){
    int sum = 0,x,y;
    while(n!=0){
    x = n%10;
    if(x%2==0){
    sum = sum + x; }
    n = n/10;  }
    printf("Sum Of All Even Digits Is %d.\n\n",sum);
    printf("Want To Do More ? \n");
    printf("Let's Go.\n");   }
    
    void sum(long int n){
    int sum = 0,x,y;
    while(n!=0){
    x = n%10;
    sum = sum + x;
    n = n/10;   }
    printf("Sum Of All Digits Is %d.\n\n",sum); 
    printf("Want To Do More ? \n");
    printf("Let's Go.\n");    }
    
    void sumfl(long int n){
    int x,y,sum = 0;
    x = n % 10;
	while(n>0) {
	y = n % 10;
	n = n / 10;}
	sum = x + y;
	printf("\nThe Sum Of First And Last Digit Of Entered Number is %d.\n\n",sum); 
    printf("Want To Do More ? \n");
    printf("Let's Go.\n");     
    }
			

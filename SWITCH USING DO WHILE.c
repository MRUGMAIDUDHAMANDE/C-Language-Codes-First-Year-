#include<stdio.h>
int main(){
	float a,b;
	int ch;
	printf("Enter The Value Of a And b:");
	scanf("%f%f",&a,&b);
	
	do {
		printf("\n0.To Exit The Code.\n1.ADDITION\n2.SUBTRACTION\n3.MULTIPLICATION\n4.DIVISION");
		printf("\nEnter Your Choice:");
		
			scanf("%d",&ch);
		switch(ch){
			case 1: printf("Addition Of Two Given Number Is %f.",a+b);
			break;
			case 2: printf("Subtraction Of Two Given Number Is %f.",a-b);
			break;
			case 3: printf("Multiplication Of Two Given Number Is %f.",a*b);
			break;
			case 4: if(b !=0){
				printf("Dividation Of Two Given Number Is %f.",a/b);	}
				else printf("Divide Cannot Possible Of The Two Given Number.");
				break;
		    case 0: printf("Exiting the program.");
                break;
			default: printf("Wrong Choice.") ;	}
	}  while(ch > 0) ; 
	return 0 ; 
}    

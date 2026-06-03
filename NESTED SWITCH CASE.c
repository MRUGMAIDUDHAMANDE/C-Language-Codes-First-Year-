#include<stdio.h>
#include<stdlib.h>
int main()
{
	int ch,ch1,ch2;
	printf(" Enter 1 Or 2:\n1.To Go Home.\n2.To Do Something Amazing.\n");
	printf("Enter your Choice");
	scanf("%d",&ch);
	switch(ch){
		case 1: printf("\n1.To Do Only Fun.\n2.To Just Enjoy Life Only For Few Year.\n");
		        printf("Choose What You  Want To Do:\n");
		        scanf("%d",&ch1);
		        switch(ch1){
		        	case 1:{ printf("To Do Only Fun.\n");
		        	break;}
		        	case 2: {printf("To Just Enjoy Life Only For Few Year.\n");
		        	break;}} break;
		        	
		 case 2:{ printf("\n1.To Do Excellent.\n2.To Do Something To Prove Yourself. ");
		         printf("\nChoose Your Destination.\n");
				 scanf("%d",&ch2);
				 switch(ch2){
				 case 1:{ printf("To Do Excellent.");
				 printf("\nSo Be Ready To Do Work For Those Things You want But You Do Not Have Today.");
				 printf("\nKeep This In Mind And Work Hard.\nThere Are Lot Of Expectations Of Your Family From You.\nNever Forget That Previous Days.");
				 printf("\nThat Your Mumma's And Dada's Struggle.");    	 
				 break;}
				 case 2:{ printf("To Do Something To Prove Yourself.");
				 printf("\nSo Be Ready To Do Work For Those Things You want But You Do Not Have Today.");
				 printf("\nKeep This In Mind And Work Hard.\nThere Are Lot Of Expectations Of Your Family From You.\nNever Forget That Previous Days.");
				 printf("\nThat Your Mumma's And Dada's Struggle.");    	 
				 break;} }break;
				 } } 
				 return 0;
	
}


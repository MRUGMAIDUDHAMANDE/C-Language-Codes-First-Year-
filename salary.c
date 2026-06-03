#include<stdio.h>
int main()
{
   int twh,sah; float sal;
   char id [10];
   printf("Enter Your Employees Id:");
   scanf("%d",&id);
   printf("\nHow many hour did you worked ? ");
   scanf("%d",&twh);
   printf("\nEnter the amount you get for one hour:");
   scanf("%d",&sah);
   sal = twh * sah;
   printf("Your Employees Id Is %s and Your Salary Of This Month Is U$ %f .",id,sal);
   printf("\nEnjoy !!!");
   
    return 0;
    
    
    
}

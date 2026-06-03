#include<stdio.h>
#include<math.h>
#include<string.h>
void createaccn();
void checkbal();
void withdraw();
void deposit();
void tranfer();
struct customer {
  char name[100];
  char address[100];
  long int anumber;
  long int dob;
};
int main(){
  int ch;
  printf("Hello Sir/Madam !!!");
  printf("1.What Do You Want To Do Dear ? \n");
  do {
  printf("\n");
  printf("\n1.Create An Account.\n2.Check Balance.\n3.Withdraw Money.\n4.Deposit Money.\n5.Transfer Money.\n6.To Exit.");
  printf("Enter What You Want : ");
  scanf("%d",&ch);
  switch(ch){
  case 6 : printf("\nThank You Dear Sir/Ma'am.\nVisit Again And Have A Nice Day.");
  case 1 : 
  createaccn();
  break ;
  case 2 : 
  checkbal();
  case 3 :
  withdraw();
  case 4 :
  deposit();
  case 5 :
  void tranfer(); } } 
  while(ch<6);
   return 0; }
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  
  }
}

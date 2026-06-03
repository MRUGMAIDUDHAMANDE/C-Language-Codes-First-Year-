#include<stdio.h>
#include<math.h>
#include<string.h>
void createaccn();
void checkbal();
void withdraw();
void deposit();
void transfer();
struct customer {
      char name[100];
      char address[100];
      long int anumber;
      long int dob;  } ;
  int main(){
  int ch;
   printf("!!! $ $ $ $ $ $ $ $ $ $ $ $ $ $ !!! $ $ $ $ $ $ $ $ $ $ $ $ $ $ !!!");
   printf("\n\n");
   printf("                   A    T T T T T    M       M\n                  A A       T        M M   M M\n                 AAAAA      T        M   M   M\n                A     A     T        M       M\n               A       A    T        M       M\n\n");
   printf("!!! $ $ $ $ $ $ $ $ $ $ $ $ $ $ !!! $ $ $ $ $ $ $ $ $ $ $ $ $ $ !!!");
  printf("\n\nHello Sir/Madam,");
  do {
  printf("\n\n1.What Do You Want To Do ? ");
  printf("\n");
  printf("\n1.Create An Account :\n2.Check Balance :\n3.Withdraw Money :\n4.Deposit Money :\n5.Transfer Money :\n6.To Exit :\n");
  printf("Enter What You Want : ");
  scanf("%d",&ch);
  switch(ch){
  case 6 : printf("\nThank You Dear Sir/Ma'am.\nVisit Again And Have A Nice Day.");
  break;
  case 1 : 
  createaccn();
  break ;
  case 2 : 
  checkbal();
  break;
  case 3 :
  withdraw();
  break;
  case 4 :
  deposit();
  break;
  case 5 :
  transfer();
  break;
  case 0 :   printf("\nInvalid Option. Please Try Again.\n");
  } } 
  while(ch<6);
   return 0; } 
  //CASE 1) CREATING AN ACCOUNT  
  void createaccn(){
  printf("\nWelcome To Our Bank.");
  int person;
  printf("\nEnter The Number Of Person Want To Open Account : ");
  scanf("%d",&person);
  struct customer cust[person];
  for(int i=0;i<person;i++){
  printf("\nPlease Enter Below Listed Information To Join With Us(%d) : ",i+ 1);
  printf("\nEnter Your Name(%d) : ",i+ 1);
  scanf(" %[^\n]",cust[i].name);
  printf("Enter Your Address(%d) : ",i+ 1);
  scanf(" %[^\n]",cust[i].address);
  printf("Enter Your Aadhar Card Number(No Space Between Digits) (%d) : ",i+ 1);
  scanf("%ld",&cust[i].anumber);
  printf("Enter Your Date Of Birth(Format DDMMYYYY) (%d) : ",i+ 1);
  scanf("%ld",&cust[i].dob);
  printf("\nFor Person(%d) ,Your Entered Details Are : \n",i+ 1);
  printf("1.Name : %s.\n",cust[i].name);
  printf("2.Address : %s.\n",cust[i].address);
  printf("3.Aadhar Card Number : %ld.\n4.Date Of Birth(Format DDMMYYYY) : %ld.\n\n",cust[i].anumber,cust[i].dob); } 
   printf("\nCongratulations!!! You Are Now A Part Of Our Bank.");
   printf("\nPlease Collect Your Passbook , Atm And Other Things From Counter No. 2.\n"); 
   printf("\nLet's Move Forward.\n"); }
   
   //CASE 2) CHECKING BALANCE
   void checkbal(){
    long int accnam = 100000,accnamm = 200000;
    int accno;
    long int *am = &accnam;
    long int *amm = &accnamm;
    printf("First Person's Account Number Is ********2023 And Second Person's Account Number Is ********2024 And So On.\n");
    printf("Please Enter Your Account Number's Last Four Digit : ");
    scanf("%d",&accno);
    getchar();
    if(accno % 10 == 3) {
    printf("\nYour Current Account Balance Is %ld.",*am);  }
    else {
    printf("\nYour Current Account Balance Is %ld.",*amm);  } 
    printf("\nLet's Move Forward.\n");
   }
    
  //CASE 3) WITHDRAW MONEY  
  void withdraw(){
  int with1,with2;
  long int accnam = 100000,accnamm = 200000;
  int accno;
  long int *am = &accnam;
  long int *amm = &accnamm;
  printf("Please Enter Your Account Number's Last Four Digit : ");
  scanf("%d",&accno);
  if(accno % 10 == 3) {
  printf("\nYour Current Account Balance Is %ld.",*am); 
  printf("  \n");
  printf("Enter The Amount You want To Withdraw : ");
  scanf("%d",&with1);
  if(with1 > *am){
  printf("Kindly Check Your Entered Amount."); }
  else {
  *am = *am - with1; 
  printf("Your Current Balance After Withdrawal Is %ld.",*am); } }
  else {
  printf("\nYour Current Account Balance Is %ld.",*amm);
  printf("Enter The Amount You want To Withdraw : ");
  scanf("%d",&with2);
  if(with2 > *amm){
  printf("Please Check Your Entered Amount."); }
  else {
  *amm  = *amm - with2; }
  printf("Your Current Balance After Withdrawal Is %ld.",*amm); }
  printf("\nLet's Move Forward.\n");   }  
  
  //CASE4) DEPOSIT MONEY
  void deposit(){
  int dep1,dep2;
  long int accnam = 100000,accnamm = 200000;
  int acno;
  long int *am = &accnam;
  long int *amm = &accnamm;
  printf("Please Enter Your Account Number's Last Four Digit : ");
  scanf("%d",&acno);
  if(acno % 10 == 3) {
  printf("\nYour Current Account Balance Is %ld.",*am);
  printf("  \n");
  printf("Enter The Amount You want To Deposit : ");
  scanf("%d",&dep1);
  *am = *am + dep1; 
  printf("Your Current Balance After Deposition Is %ld.",*am); }  
  else {
  printf("\nYour Current Account Balance Is %ld.",*amm);
  printf("Enter The Amount You want To Deposit : ");
  scanf("%d",&dep2);
  *amm  = *amm + dep2; 
  printf("Your Current Balance After Deposition Is %ld.",*amm); }
  printf("\nLet's Move Forward.\n");  }
  
  //CASE 5) TRANSFER MONEY
  void transfer(){
    int noacc,traacc,tmoney,yesno;
    long int accnam = 100000,accnamm = 200000;
    long int *am = &accnam;
    long int *amm = &accnamm;
    printf("Enter Your Account Number(Last Four): ");
    scanf("%d",&noacc);
    printf("Enter The Account Number(Last Four) To Which You Want To Transfer Money : ");
    scanf("%d",&traacc);
    if(noacc%3==0){
    printf("Your Current Balance Is %ld.",*am);
    printf(" \n");
    printf("\nEnter Amount(By Considering Your Balance) : ");
    scanf("%d",&tmoney);
    *am = *am - tmoney;
    *amm = *amm + tmoney;
    printf("Money Transfered.\nYour Current Account Balance Is %ld.\n",*am);
    printf("Want To Check Balance Of That Account Where You Have Transfered Money ?\nYes(1) Or No(0) : ");
    scanf("%d",&yesno);
    if(yesno == 1){
    printf("Current Balance Is %ld.",*amm);  }  
    else printf("Thanks For Trusting Us.");  }
    else {
    printf("Your Current Balance Is %ld.",*amm);
    printf("Enter Amount(By Considering Your Balance) : ");
    scanf("%d",&tmoney);
    *amm = *amm - tmoney;
    *am = *am + tmoney;
    printf("Money Transfered.\nYour Current Account Balance Is %ld.\n",*amm);
    printf("Want To Check Balance Of That Account Where You Have Transfered Money ?\nYes(1) Or No(0) : ");
    scanf("%d",&yesno);
    if(yesno == 1){
    printf("Current Balance Of That Account Is %ld.",*am);  }  
    else printf("Thanks For Trusting Us.");  } 
    printf("\nLet's Move Forward.\n");
  }




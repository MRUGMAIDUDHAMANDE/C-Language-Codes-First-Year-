  void createaccn(){
  printf("\nWelcome To Our Bank.");
  int person;
  printf("Enter The Number Of Person Want To Open Account : ");
  scanf("%d",&person);
  struct customer cust[person];
  for(int i=0;i<person;i++){
  printf("\nPlease Enter Below Listed Information To Join With Us.");     
  printf("Enter Your Name : ");
  fgets(cust[i].name,100,stdin);
  printf("Enter Your Address : ");
  fgets(cust[i].address,100,stdin);
  printf("Enter Your Aadhar Card Number(No Space Between Digits) : ");
  scanf("%ld",&cust[i].anumber);
  printf("Enter Your Date Of Birth(Format DDMMYYYY) : ");
  scanf("%ld",&cust[i].dob);
  printf("\n\n");
  printf("Your Entered Details Are : \n");
  printf("1.Name : ");
  puts(cust[i].name);
  printf("\n2.Address : ");
  puts(cust[i].address);
  printf("\n3.Aadhar Card Number : %ld\n4.Date Of Birth(Format DDMMYYYY) : %ld",cust[i].anumber,cust[i].dob); } 
   printf("\n\nCongratulations!!! You Are Now A Part Of Our Bank.");
   printf("\nPlease Collect Your Passbook And Atm From Counter No. 2.");
   } 



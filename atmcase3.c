void withdraw(){
  int with1,with2; 
  printf("Please Enter Your Account Number's Last Four Digit : ");
  scanf("%d",&accno);
  if(accno % 10 == 3) {
  printf("\nYour Current Account Balance Is %ld.",*am);  
  printf("Enter The Amount You want To Withdraw : ");
  scanf("%d",&with1);
  if(with1 > *am){
  printf("Check Your Entered Amount.");
  else {
  *am = *am - with1; }
  printf("Your Current Balance After Withdrawal Is %d.",*am); } }
  else {
  printf("\nYour Current Account Balance Is %ld.",*amm);
  printf("Enter The Amount You want To Withdraw : ");
  scanf("%d",&with2);
  if(with2 > *amm){
  printf("Check Your Entered Amount.");
  else {
  *amm  = *amm - with2; }
  printf("Your Current Balance After Withdrawal Is %d.",*amm); } }
      
  } 

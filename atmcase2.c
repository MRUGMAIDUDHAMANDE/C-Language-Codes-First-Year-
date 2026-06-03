void checkbal(){
    long int accnam = 100000,accamm = 200000;
    int accno;
    long int *am = &accnam;
    long int *amm = &accnamm;
    printf("First Person's Account Number Is ********2023 And Second Person's Account Number Is ********2024 And So On.\n")
    printf("Please Enter Your Account Number's Last Four Digit : ");
    scanf("%d",&accno);
    if(accno % 10 == 3) {
    printf("\nYour Current Account Balance Is %ld.",*am);  }
    else {
    printf("\nYour Current Account Balance Is %ld.",*amm);  } }

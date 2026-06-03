#include<stdio.h>
#include<string.h>
int main(){
/*	int n1,fact = 1,i;
	printf("Enter any Number (1):") ; 
	scanf("%d",&n1);
	
	for(i=n1;i>=1;i--){
		fact = fact * i; }
	printf("The Factorial Of Given Number Is %d.",fact);
	
	
	
	int n2;
	printf("\nEnter The Year You Want To Check (2) : ");
	scanf("%d",&n2);
	
	if((n2 % 4 == 0 && n2 % 100 != 0) || (n2 % 400 == 0))
	{	printf("\nThe Entered Year Is a Leap Year."); }
	else {  printf("\nThe Entered Year Is Not a Leap Year.");  }
	printf("\nThank You!!! Have A Nice Day Dear."); 
	
	int n3,j,a = 0;
	printf("\nEnter Any Number : ");
	scanf("%d",&n3);
	for(j=2;j<=n3;j++){
		if(n3 % j == 0){
			a+=1;
		}
	} if(a == 1){
		printf("The Entered Number Is a Prime Number.");
	}  else printf("The Entered Number Is Not a Prime Number.");
	
	
	int range,a,b,start;
	printf("Enter Your Number Range:");
	scanf("%d%d",&start,&range);
	
	printf("\nPrime Number In The Given Range  : ");
	for(a=start;a<=range;a++){   //LOOP A GIVES THE VALUE OF NUMBER WHEREAS LOOPB IS USED TO CHECK.
		for(b=2;b<=a;b++){     // WE ARE STARTING LOOPB FROM 2 BECAUSE 1 DIVIDES ALL NUMBER IF WE DO SO THEN WE HAVE  
			if(a % b == 0)   //APPLY HERE DIFFERENT CONDITION AND IN IF THERE WILL BE TWO CONDITION IN && THUS TO AVOID THIS ,
				break;	}	 //ALWAYS USE HERE 2.	
        	if(a == b)
		printf(" %d",a);  //YOU CAN WRITE HERE A 0R B ANY, BEACUSE AT THE END BOTH GETS Equal.
			} printf("."); */


    // int day,month,year,age,y,m,d,cdate,cmonth,cyear,me;
    // char name[20] ;
    // printf("What Is Your Sweet Name ? ");
    // scanf("%s",&name);
    // printf("Nice Name!!!\n\nPlease Enter Your Birthdate i.e. Day , Month And Year : ");
    // scanf("%d%d%d",&day,&month,&year);
    // printf("Please Enter Current Date Or The Date Upto Which You Want To Calculate Your Age : ");
    // scanf("%d%d%d",&cdate,&cmonth,&cyear);
    // me = cyear - year;
    // if(me < 0){
    // printf("Please Check The Information You Have Provided And Try Again Later.\nThank You !!!"); }
    // else {
    // if(cdate - day == 0 && cmonth - month == 0){
    // y = cyear - year;
    // printf("\nHeyy %s ,Its Your Birthday Dear !!! Today You Becomes %d Years Old.",name,y); }
    // if(cdate - day != 0 && cmonth - month != 0){
    // d = cdate - day ;  
    // m = cmonth - month ;
    // y = cyear - year ;
    // if(d > 0 && m > 0){
    // printf("\nHeyy %s , Your Current Age Is %d Or %d Days , %d Months And %d Years.",name,d,d+ 1,m,y); }
    // else if(d < 0 && m < 0){
    // d = 30 + d  ;  
    // m = 11 + m  ;
    // y = y - 1 ;
    // printf("\nHeyy %s , Your Current Age Is %d Or %d Days , %d Months And %d Years.",name,d,d+ 1,m,y); }
    // else if(d < 0 && m >= 0){
    // d =  -d  ;  
    // m =  m  ;
    // y = y ;
    // printf("\nHeyy %s , Your Current Age Is %d Or %d Days , %d Months And %d Years.",name,d,d + 1,m,y); }
    // else if(d >= 0 && m < 0){
    // d =  d  ;  
    // m =  12 + m  ;
    // y = y - 1 ;
    // printf("\nHeyy %s , Your Current Age Is %d Or %d Days , %d Months And %d Years.",name,d,d + 1,m,y); }} }
    
//     int hour,min,sec,bh,eh,bm,em,bs,es,ttime;
//     printf("\n\nHeyy Buddy, Want To Know About Time(1) or Just Happy With Above Result(0) ? ");
//     scanf("%d",&ttime);
//     switch(ttime){
//         case 0: { printf("\n\nOK, NO PROBLEM !!! \nTHANK YOU!!! ");
//         break; }
//         case 1:  { printf("\nGood Choice, You Are Very Curious Person.\nKeep It Up."); 
//         printf("\nCan You Provide Information About Your Birthtime.(HOUR,MIN,SEC)");
//         scanf("%d%d%d",&bh,&bm,&bs);
//         printf("\nCan I Ask Some More.Can You Tell Me What Is The Exact Time Now ? ");
//         scanf("%d%d%d",&eh,&em,&es);
//         hour = bh - eh; min = bm - em; sec = bs - es;
//       if(hour !=0) {
// 	   if(hour < 0){
//          hour = -hour;
// 		} else  { hour = 23 - hour;	} }
		
// 	if(min !=0 ) {	if(min < 0){
//         	min = -min;
// 		} else {
// 		min = 59 - min;	} }
		
// 	if(sec !=0){	if(sec < 0){
//         	sec = -sec - 1;
// 		} else  {
// 		 sec = 60 - sec;	} } 
// 		printf("\nYou Have Enjoyed %d Hours , %d Minutes And %d Sec Of Your Precious Life.",hour,min,sec); } }
		return 0; }
		
		
		
		
		
		
		
		
		
		
		
	


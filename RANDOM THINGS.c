//Random password generator
// #include<stdio.h>
// #include<time.h>
// #include<stdlib.h>
// int main () {
// 	int i;
//     char x[] = "oqndnBWKDKbxjsidjBCIEOQPbcjdisiPQEIJFBCGY" ;
//     srand(time(0));
//     int n;
//     printf("Enter Size Of Your Password : ");
//     scanf("%d",&n);
//     for(i=1;i<=n/2;i++){
//     printf("%d",rand()%100);
//     printf("%c",x[rand()%40]); }
// ����return 0;
//}

//GAME 
// #include <stdio.h>
// #include<time.h>
// #include<stdlib.h>
// int main() {
//     int x,n,trys = 1;
//     printf("Guess The Number Between 1 To 100 : ");
//     srand(time(0));
//     x = rand()%100;
//     while(1){
//     scanf("%d",&n);
//     if(n!=x && n > x){
//     printf("Please Enter a Smaller Number And Try Again : ");   }
//     else if(n!=x && n < x){
//     printf("Please Enter a Larger Number And Try Again : ");  }
//     else {
//     printf("\n");
//     printf("Congratulations , You Won The Game.\nYou Guess In The Number In %d Tries.\nSalute To Your Patience.\nThank You And Visit Again !!!",trys);
//     break ;   }
//     trys++;  }
//     return 0;
// }


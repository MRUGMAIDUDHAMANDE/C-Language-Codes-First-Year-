 #include<stdio.h>
 #include<math.h>
 int main()
 {
     int n,a;
     printf("Enter Your Desired Number :");
     scanf("%d",&n);
     a = sqrt(n);
     if(n-(a*a)== 0){
         printf("The Given Number Is a Perfect Square Number.");
     } else printf("The Given Number Is Not a Perfect Square Number.");
     return 0;
 }

#include<math.h>
#include <stdio.h>

int main() {
    int fact(int n);
    int result(int i, int j);
    int n,i,j,k;
    printf("Enter Number : ");
    scanf("%d",&n);
    for(i=0;i<=n;i++){
    for(k=0;k<=n-i- 1;k++){
    printf("  ");   }
    for(j=0;j<=i;j++){
    printf("%5d",result(i,j));  }
    printf("\n");    }
    return 0;  }
    
    int fact(int n){
    int f = 1,i;
    for(i=1;i<=n;i++){
    f *= i;   }
    return f;   }
    
    int result(int i,int j){
    int x = fact(i);
    int y = fact(j);
    int z = fact(i-j);
    return x/(y*z);
    }


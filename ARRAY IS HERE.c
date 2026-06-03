#include<stdio.h>
int main()
{
   int a[5],max =0,i;
   printf("Enter The Elements Of Array:");
   for( i=1;i<6;i++){
    scanf("%d",&a[i]);  }
    for( i=1;i<6;i++){
    printf("%d\n",&a[i]);  }
    for( i=1;i<6;i++){
        if(a[i]>max){
            max = a[i];
        }
    }  printf("Largest Number Is %d.",a[i]);

    return 0;
}
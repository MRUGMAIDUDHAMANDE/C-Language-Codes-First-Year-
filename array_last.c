#include<stdio.h>
int main(){
    int a[10],sum = 0;
    printf("Enter The Elements Of Array:");
    for(int i=0;i<10;i++){
    scanf("%d",a[i]);
    sum = sum + i; }
    printf("%d",sum);
    return 0;
}
#include<stdio.h>
void fact(int fact);
int main(){
    int n,fact = 1,s;
    printf("Enter Number:");
    scanf("%d",&n);
    s = fact(fact);
    printf("fact = %d.",s);
    return 0;}
    void fact(int fact){
        for(int i=1;i<n+1;i++){
            fact = fact*i;
        }
    }

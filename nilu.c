#include <stdio.h>
int main()
{
    int i,j; 
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=6;j++){
        if(j==1||j==6) 
        printf("*");
        if(i==j)
        printf("*");
        else printf(" ");
    } printf("\n");}
    printf(" \f");
    printf("\n");
   
    int k,l; 
    for(k=1;k<=5;k++)
    {
        for(l=1;l<=5;l++){
        if(k==1||k==5||l==3) 
        printf("*");
        else printf(" ");
    } printf("\n");}
    printf("\f");
    
        int a,b; 
    for(a=1;a<=5;a++)
    {
        for(b=1;b<=5;b++){
        if(b==1||a==5) 
        printf("*");
        else printf(" ");
    } printf("\n");} printf(" \f");
    printf("\n");
    
        int c,d; 
    for(c=1;c<=5;c++)
    {
        for(d=1;d<=5;d++){
        if(d==1||c==5 ||d==5) 
        printf("*");
        else printf(" ");
    } printf("\n");} printf(" \f");
    printf("\n");
    
    
     return 0;
}



#include <stdio.h>
int main()
{
   printf("!!!$$$$$$$$$$$$$$$$$$$$$$$$$$$$!!!$$$$$$$$$$$$$$$$$$$$$$$$$$$$!!!");
   printf("\n");
   for(int i=1;i<=5;i++){
    for(int j=1;j<=9;j++){
    if(j>=6-i && j<=4+i){
    if(i==3 || (i==5 && j==1) || (i==4 && j==2) || (i==2 && j==4) ||(i==1 && j==5) || (i==2 && j==6)  || (i==4 && j==8) ||(i==5 && j==9)){
    printf("*"); }
    else printf(" "); }
    else printf(" "); }
    printf("\n"); }
    printf("\n");
    for(int i=1;i<6;i++){
    for(int j=1;j<6;j++){
    if(i==1 || j==5){
    printf("* "); } 
    else printf(" ");
    }  printf("\n");  }
    for(int i=1;i<6;i++){
    for(int j=1;j<6;j++){
    if(j==1 || j==5 || (i==j && (i<4 && i!=1)) || (i==2 && j==4) ){
    printf(" *");}
    else printf("  ");} printf("\n"); } 
    printf("\n");
    printf("!!!$$$$$$$$$$$$$$$$$$$$$$$$$$$$!!!$$$$$$$$$$$$$$$$$$$$$$$$$$$$!!!");
     return 0; }


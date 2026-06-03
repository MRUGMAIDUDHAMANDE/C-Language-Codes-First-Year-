#include <stdio.h>
#include<unistd.h>
void build2(int n);
void build1(int x);
int main() {
     int x;
     printf("Note : The More Blocks You Want The More Time Will Be Gain.\n");
     printf("Enter The Number Of Blocks You Want In Your Building : ");
     scanf("%d",&x);
     printf("Work In Progress.\n");
     build1(x);
     build2(x);
     printf("Thanks And Visit Again !!!");
     return 0;
}

void build1(int x){
    sleep(x/2);
    printf("Congratulations ! Your Building is Ready!!!");
    printf("\n\n");
    printf("B B B   B B B\nB B B   B B B\nBBBBBBBBBBBBB\nB B B B B B B\nB           B\nB   BBBBB   B\nB   BBBBB   B\nB   BBBBB   B\nB B BBBBB B B\n");  

}

void build2(int n){
    for(int i=1;i<n;i++){
    printf("B B B B B B B\nB           B\nB   BBBBB   B\nB   BBBBB   B\nB   BBBBB   B\nB B BBBBB B B\n");
    sleep(3); }
    printf("\n\n");
}

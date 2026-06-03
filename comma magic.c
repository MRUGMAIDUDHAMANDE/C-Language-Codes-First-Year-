#include<stdio.h>
int main()
{
    int num,sq,cube;
    printf("Enter Any Number:");
    scanf("%d",&num);
    sq = (num * num)  , cube = (num*num*num);
    printf("\nThe square and cube of entered number is %d and %d.",sq,cube);
    return 0;
}

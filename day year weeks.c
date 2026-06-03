#include<stdio.h>
#include<math.h>
int main()
{
    int day,year,week,days;
    printf("Enter your days:");
    scanf("%d",&day);
    year = day/365;
    week = (day%365)/7;
    days = (day%365)%7;
    printf("There Are %d Years, %d Weeks And %d Days.",year,week,days);
    return 0;
}

#include<stdio.h>
#include<math.h>
int main()
{
    int day,year,month,days;
    printf("Enter your days:");
    scanf("%d",&day);
    year = day/365;
    month = (day%365)/30;
    days = ((day%365)%30);
    printf("There Are %d Years, %d months and %d days. ",year,month,days); printf("\a"); return 0;
}

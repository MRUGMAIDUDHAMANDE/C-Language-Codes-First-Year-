#include<stdio.h>
#include<math.h>
int main()
{
    float money,paise;
    int rupees;
    printf("\nEnter The Value Of Your money:");
    scanf("%f",&money);
    rupees = money;
    printf("\nThere Are %d rupees.",rupees);
    paise = (money - rupees)* 100;
    printf("\nThere Are %f paise.",paise);
    return 0;
}

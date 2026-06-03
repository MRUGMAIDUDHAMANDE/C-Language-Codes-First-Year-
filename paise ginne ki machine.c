#include<stdio.h>
#include<math.h>
int main()
{
    long int money,hun,fifty,twenty,ten,five,two,one,a;
    printf("Enter Whole Money You Have:");
    scanf("%ld",&money);
    hun = money/100;
    fifty = (money%100)/50;
    twenty = ((money%100)%50)/20;
    a = ((money%100)%50)%20;
    ten = a/10;
    five = ( a%10)/5;
    two = (( a%10)%5)/2;
    one = (( a%10)%5)%2;
    printf("There Are %ld notes of 100. \n %ld notes of 50. \n %ld notes of 20. \n %ld notes of 10. \n %ld coins of 5. \n %ld coins of 2. \n %ld coins of 1.",hun,fifty,twenty,ten,five,two,one);
    return 0;
    
    
    
}

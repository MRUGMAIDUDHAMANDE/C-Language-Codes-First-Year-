#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float d,root1,root2;
    printf("Enter The Value Of a,b And c:");
    scanf("%d%d%d",&a,&b,&c);
    d = (b*b) - (4*a*c);
    if(d<0){
    printf("There Are No Real Roots.");}
    else{
    root1 = ((-b - sqrt(d))/a)/2;
    root2 = ((-b + sqrt(d))/a)/2;
    printf("The Roots Of Given Equation Having a,b,c Value Is %f and %f.",root1,root2);
    } return 0;
    }

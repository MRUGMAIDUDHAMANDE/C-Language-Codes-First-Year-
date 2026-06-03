#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c;
    printf("Enter The Three sides Of Triangle:");
    scanf("%f%f%f",&a,&b,&c);
    
    if((a+b)>c && (b+c)>a && (a+c)>b)
    {
        printf("It Is Possible To Make A Triangle According To Given Information.\n");
        float d = a + b + c;
        printf("The Perimeter Of Given Area Is %f units.",d);
         }
         else printf("It Is Not Possible To Make A Triangle According To Given Information.");
         return 0;
}

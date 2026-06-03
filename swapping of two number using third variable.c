#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter The Value Of a And b: ");
    scanf("%d%d",&a,&b);
    printf("\nThe Value Of a And b Before Swapping is %d and %d.",a,b);
    c = a;
    a = b;
    b = c;
    printf("\nThe Value Of a And b After Swapping is %d and %d.",a,b);
    return 0;
}

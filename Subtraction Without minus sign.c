#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter Any Number:\n");
    scanf("%d%d",&a,&b);
    c = ~b;
    printf("%d\n",c);
    int sum = a + ~b + 1;
    printf("\nThe Difference Of Two Number Is %d",sum);
    return 0;
    
    
}

#include<stdio.h>
#include<math.h>
int main()
{
    float a,b,c1,c2,c3,c4,c6,c7,c8,c9;
    int c5;
    printf("Enter The Value Of Your Number:");
    scanf("%f%f",&a,&b);
    
    c1 = a + b ; printf("\nThe Addition Of Two Given Number Is %f.",c1); 
    c2 = a - b ; printf("\nThe Subtraction Of Two Given Number Is %f.",c2);
    c3 = a * b ; printf("\nThe Multiply Of Two Given Number Is %f.",c3);
    c4 = a / b ; printf("\nThe Division Of Two Given Number Is %f.",c4);
    c5 = (int)a % (int)b ; printf("\nThe Remainder By dividing Two Given Number Is %d.",c5);
    c6 = pow(a,b); printf("\nThe power Of Second With Respect To First Given Number Is %f.",c6);
    c7 = sqrt(a);printf("\nThe Squareroot Of First Given Number Is %f.",c7);
    c8 = sqrt(b);printf("\nThe Squareroot Of Second Given Number Is %f.",c8);
    return 0;
    
    
    
    
       
    
    
    
}

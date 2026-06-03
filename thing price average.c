#include<stdio.h>
int main()
{
    float i1,i2,n1,n2,p1,p2;
    float avg;
    printf("Weight - Item 1: \n No. Of Item 1:  \nWeight - Item 2:  \nNo. Of Item 2: \n");
    scanf("%f%f%f%f",&i1,&n1,&i2,&n2);
    p1 = i1 * n1;
    p2 = i2 * n2;
    avg = (p1 + p2)/(n1 + n2);
    printf("Average Value: %f",avg);
    return 0;
    
    
    
}

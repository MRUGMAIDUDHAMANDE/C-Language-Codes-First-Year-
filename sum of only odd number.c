#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,d,e,sum=0,sumtotal;
    printf("Enter The Value Of a,b,c,d And e:");
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
    
    if(a!=0 || b!=0 || c!=0 || d!=0 || e!=0 ){
    if(a%2==1)
    a = a+sum; else a = 0;
    if(b%2==1) 
    b = b+sum; else b = 0;
    if(c%2==1) 
    c = c+sum; else c = 0;
    if(d%2==1) 
    d = d+sum; else d = 0;
    if(e%2==1)
    e = e+sum; else e = 0;
    sumtotal = a + b + c + d + e;
    printf("The Total Sum Is %d Respectively.",sumtotal);}
    else printf("The Sum Of Given Number is Not Possible.");
    return 0;
    
}

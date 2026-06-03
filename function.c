#include<stdio.h>
#include<math.h>
void as(int s);
void ar(int l, int b);
void ac(int R);
int main(){
    int s,l,b,R;
    as(s);
    ar(l,b);
    ac(r);    
    return 0; }
    void as(int s)
    {  printf("Enter length");
       scanf("%d",&s);
       int r = s*s;
       printf("%d\n",r); }
       void ar(int l, int b)
    {  printf("Enter length and breadth");
       scanf("%d%d",&l,&b);
       int re = l*b;
       printf("%d\n",re); }
       void ac(int R)
    {  printf("Enter radius");
       scanf("%d",&R);
       float res = 3.142*R*R;
       printf("%f\n",res); }
    

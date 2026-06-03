#include<stdio.h>
int main()
{
    int p,q,r,s;
    printf("Enter The Value Of p,q,r And s:");
    scanf("%d%d%d%d",&p,&q,&r,&s);
     if(q>r && s>p){
         if((r+s) > (p+q))
         printf("Correct Value.\n");
         else printf("Wrong Value.\n");
     } else  printf("Wrong Value.\n"); return 0;
}

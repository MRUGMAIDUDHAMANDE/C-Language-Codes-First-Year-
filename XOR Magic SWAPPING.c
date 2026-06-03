#include<stdio.h>
#include<math.h>
int main ()
{
    int i,k;
    printf("Enter Any Number:");
    scanf("%d%d",&i,&k);
    printf("\nThe Value Of i And k Before Swapping Is %d And %d .",i,k);
    i = i ^ k;
  //  printf("\n%d\n",i);
    k = i ^ k;
//   printf("%d\n",k);
    i = i ^ k;
//    printf("%d\n",i);
  //  i = i ^ k ^ 10 ^ 20; printf("%d\n",i);
    printf("\nThe Value Of i And k After Swapping Is %d And %d .",i,k);
    return 0;
}



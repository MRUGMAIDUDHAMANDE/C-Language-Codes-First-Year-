#include<stdio.h>
int main()
{
    int a=5;
    if(a==5){
    goto f1;
    f1 : printf("Hii");}
    else { goto f2;
    f2 : printf("bye");}
    
    int b=5;
    if(b==5){
    goto f11;
	}
    else { goto f21;}	f11 :  printf("\nYOU ARE A NOOB IN BGMI");
//	 goto done;
 	f21 : printf("\nYOU ARE A BOT IN BGMI"); done:
	return 0;}

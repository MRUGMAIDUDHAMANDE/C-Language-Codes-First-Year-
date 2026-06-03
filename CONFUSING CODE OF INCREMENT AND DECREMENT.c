#include<stdio.h>
int main(){
	int a = 3,b,c,d,x1,x2;
	b = ++a; printf("b = %d\n",b);
	c = a++; printf("c = %d\n",c);
	d = --a; printf("d = %d\n",d); 
	x1 = b + c + d; 
	x2 = ++a + a++ + --a; printf("++a,a++,--a is %d,%d and %d.\n",++a,a++,--a);

	printf("x1 = %d.\n",x1);
	printf("x2 = %d.\n",x2);
	return 0;
	
}

#include<stdio.h>
int main()
{
    int a = 100,b;
     b = sizeof(a);
    printf("\n The size of a : %d",b);      // HERE a IS AN INTEGER.
     b = sizeof(double);
    printf("\n The size of double : %d",b);     
     b = sizeof(123L);
    printf("\n The size of 123L : %d",b);        // HERE 123L REPRESENTS LONG.
     b = sizeof(123.45);
    printf("\n The size of 123.45 : %d",b);      // HERE 123.45 REPRESENTS  DOUBLE FLOAT.
     b = sizeof(123.45f);
    printf("\n The size of 123.45f : %d",b);      // HERE 123.45f REPRESENTS ONLY FLOAT.
	 b = sizeof(123.456789);
    printf("\n The size of 123.456789: %d",b);    // HERE 123.456789 REPRESENTS  DOUBLE FLOAT HIGHERV PRECISION.
      return 0;
}

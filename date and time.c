#include<time.h>
#include<stdio.h>
void main() {
	printf("Enter Any Thing And I Will Tell You The Exact Time And Date : ");
	scanf("\n");
    int t;
    time(&t);
    printf("\nCurrent Date And Time Is : \n%s",ctime(&t));
    return 0;  }

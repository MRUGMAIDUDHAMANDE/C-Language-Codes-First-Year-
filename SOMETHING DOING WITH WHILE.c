#include<stdio.h>
int main()
{
	int i,j,n;
	printf("Enter Any Number (1):");
	scanf("%d",&n);
	i=1;
	while(i<=n){
		j=1;
		while(j<=i){
			
			printf("*");
			j++;
		}i++;
		printf("\n");
	}
	int l,m,p;
	printf("Enter Any Number(2):");
	scanf("%d",&p);
	l=p;
	while(l>=1){
		m=1;
		while(m<=l){
			printf("*");
			m++;
		} l--;
	printf("\n");}
	
	int i1,j1,n1;
	printf("Enter Any Number(3):");
	scanf("%d",&n1);
	i1=1;
	while(i1<=n1){
		j1=1;
		while(j1<=i1){
			
			printf("%d",i1);
			j1++;
		}i1++;
		printf("\n");
	}
	
		int i2,j2,n2;
	printf("Enter Any Number(4):");
	scanf("%d",&n2);
	i2=1;
	while(i2<=n2){
		j2=1;
		while(j2<=i2){
			
		printf("%d",j2);
			j2++;
		}i2++;
		printf("\n");
	}
	
		int l1,m1,p1;
	printf("Enter Any Number(5):");
	scanf("%d",&p1);
	l1=p1;
	while(l1>=1){
		m1=1;
		while(m1<=l1){
			printf("%d",l1);
			m1++;
		} l1--;
	printf("\n");}
	
		int l2,m2,p2;
	printf("Enter Any Number(6):");
	scanf("%d",&p2);
	l2=p2;
	while(l2>=1){
		m2=1;
		while(m2<=l2){
			printf("%d",m2);
			m2++;
		} l2--;
	printf("\n");}
	
		int l3,m3,p3;
	printf("Enter Any Number(7):");
	scanf("%d",&p3);
	l3=1;
	while(l3<=p3){
		m3=p3;
		while(m3>=l3){
			printf("%d",m3);
			m3--;
		} l3++;
	printf("\n");}
	
		int i3,j3,n3;
	printf("Enter Any Number(8):");
	scanf("%d",&n3);
	i3=n3;
	while(i3>=1){
		j3=n3;
		while(j3>=i3){
			
			printf("%d",i3);
			j3--;
		}i3--;
		printf("\n");
	}
	
		int i4,j4,n4;
	printf("Enter Any Number(9):");
	scanf("%d",&n4);
	i4=n4;
	while(i4>=1){
		j4=n4;
		while(j4>=i4){
			
			printf("%d",j4);
			j4--;
		}i4--;
		printf("\n");
	}
	
		int l4,m4,p4;
	printf("Enter Any Number(10):");
	scanf("%d",&p4);
	l4=1;
	while(l4<=p4){
		m4=p4;
		while(m4>=l4){
			printf("%d",l4);
			m4--;
		} l4++;
	printf("\n");}
		return 0;
}

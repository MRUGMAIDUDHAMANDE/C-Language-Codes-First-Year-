#include<stdio.h>
int main (){
	 int i,j,k,n;
	printf("Enter Any Number(1) :");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++){
		for(j=1;j<=n-i;j++){
			printf(" ");
		} for(k=1;k<=i;k++){
			printf("* ");
		} printf("\n"); }
		
    int p,q,r,m;
    printf("\nEnter Any Number(2) :");
    scanf("%d",&m);
    
    for(p=m;p>=1;p--){
     for(q=1;q<=m-p;q++){
     	printf(" ");
	 } for(r=1;r<=p;r++){
	 	printf(" *");// IF YOU DO NOT GIVEN HERE SPACE THEN YOU WILL GET 3COMPLEX LOOP PATTERN.
	 } printf("\n");  //THUS IT IS AN ALTERNATIVE WAY TO PRINTF THAT PATTERN.
	} 

		int i1,j1,k1,n1;
	printf("\nEnter Any Number(3) :");
	scanf("%d",&n1);
	
	for(i1=1;i1<=n1;i1++){
		for(j1=1;j1<=n1-i1;j1++){
			printf(" ");
		} for(k1=1;k1<=i1;k1++){
			printf("%d ",i1);
		} printf("\n"); } 
		
		int i2,j2,k2,n2;
	printf("\nEnter Any Number(4) :");
	scanf("%d",&n2);
	
	for(i2=1;i2<=n2;i2++){
		for(j2=1;j2<=n2-i2;j2++){
			printf(" ");
		} for(k2=1;k2<=i2;k2++){
			printf( "%d ",k2);
		} printf("\n");} 
		
		int i3,j3,k3,n3;
	printf("\nEnter Any Number(5) :");
	scanf("%d",&n3);
	
	for(i3=1;i3<=n3;i3++){
		for(j3=1;j3<=n3-i3;j3++){
			printf(" ");
		} for(k3=1;k3<=i3;k3++){
			printf("%d ",j3);
		} printf("\n"); }
		
		
		int p2,q2,r2,m2;
    printf("\nEnter Any Number(6) :");
    scanf("%d",&m2);
    
    for(p2=m2;p2>=1;p2--){
     for(q2=1;q2<=m2-p2;q2++){
     	printf(" ");
	 } for(r2=1;r2<=p2;r2++){
	 	printf(" %d",p2);}
	 	printf("\n");} 
		
			int p3,q3,r3,m3;
    printf("\nEnter Any Number(7) :");
    scanf("%d",&m3);
    
    for(p3=m3;p3>=1;p3--){
     for(q3=1;q3<=m3-p3;q3++){
     	printf(" ");
	 } for(r3=1;r3<=p3;r3++){
	 	printf(" %d",q3);}
	 	printf("\n");}
		
			int p1,q1,r1,m1;
    printf("\nEnter Any Number(8) :");
    scanf("%d",&m1);
    
    for(p1=m1;p1>=1;p1--){
     for(q1=1;q1<=m1-p1;q1++){
     	printf(" ");
	 } for(r1=1;r1<=p1;r1++){
	 	printf(" %d",r1);}
	 	printf("\n");} 
	 	
		
		 int p4,q4,r4,m4;
    printf("\nEnter Any Number(10) :");
    scanf("%d",&m4);
    
    for(p4=m4;p4>=1;p4--){
     for(q4=1;q4<=m4-p4;q4++){
     	printf(" ");
	 } for(r4=p4;r4>=1;r4--){
	 	printf(" %d",r4);
	 } printf("\n");  }  
	
	
	int i4,j4,k4,n4;
	printf("Enter Any Number(11) :");
	scanf("%d",&n4);
	
	for(i4=1;i4<=n4;i4++){
     for(j4=1;j4<i4;j4++){
     	printf(" ");
	 } for(k4=n4;k4>=i4;k4--){
	 	printf("%d ",k4); 
	 } printf("\n");  	}  
	 
	 int i5,j5,k5,n5,p5,q5,r5;
	printf("Enter Any Number(12) :");
	scanf("%d",&n5);
	
	for(i5=1;i5<n5;i5++){
		for(j5=1;j5<=n5-i5;j5++){  //THERE ARE THREE METHODS TO PRINTF EXACT DIAMOND.
			printf(" ");          //EITHER YOU CAN TAKE I5 <=N5-1.  OR P5=N5-1  OR JUST REMOVE THAT EQUAL TO
		} for(k5=1;k5<=i5;k5++){  //SIGN IN I5<=N5 i.e. I5<N5. 
	                             // DO NOT TAKE ALL CONDITIONS SIMULTANEOUSLY.
		printf("* ");              //DO NOT REMOVE THAT EQUAL TO SIGN IN P5>=1.
		} printf("\n"); } 
    
    for(p5=n5;p5>=1;p5--){
     for(q5=1;q5<=n5-p5;q5++){
     	printf(" ");
	 } for(r5=1;r5<=p5;r5++){
	 	printf("* ");
	 } printf("\n");	}  
	 
	 int i6,j6,k6,p6,q6,r6,n6;
	 printf("Enter Any Number(13):");
	 scanf("%d",&n6);
	 
	 for(i6=1;i6<=n6;i6++){
	 	for(j6=1;j6<=n6-i6;j6++){
	 		printf(" ");	}
		for(k6=1;k6<=i6;k6++){
		 	printf ("* ");	 } printf("\n"); }
	for(p6=n6;p6>=1;p6--){
		for(q6=1;q6<=n6-p6;q6++){
			printf(" ");	} 
		for(r6=1;r6<=p6;r6++){
			printf("* ");	}
			printf("\n");	}	 	
		 	
	 
	 
	

	 	
		
		
		
		
		
		
		
		
		
		
		
		
	   return 0;
} 

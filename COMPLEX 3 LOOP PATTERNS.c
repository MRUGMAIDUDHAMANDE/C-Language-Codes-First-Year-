#include<stdio.h>
int main(){
	int i1,j1,k1,n1;
	printf("Enter Any Number(1):");
	scanf("%d",&n1);
	
	for(i1=1;i1<=n1;i1++){        //NOTE:PATTERN OF 2 LOOP IS HAVE DIFFERENT LOGIC. DO NOT APPLY IT IN THIS PATTERNS 
		for(j1=1;j1<n1;j1++){    //OTHERWISE YOU WILL GET INFINITE LOOP.
			printf(" ");    }       //BUT WHILE STUDYING , DO COMPARATIVE STUDY.	
		 for(k1=1;k1<=i1;k1++){
			printf("*"); }
	        printf("\n"); }

    int i2,j2,k2,n2;
    printf("Enter Any Number (2):");
    scanf("%d",&n2);
    for(i2=1;i2<=n2;i2++){
    	for(j2=i2;j2<n2;j2++){
    		printf(" ");
		} for(k2=1;k2<=i2;k2++){
			printf("%d",i2);
		}  printf("\n");
	}
	  int i3,j3,k3,n3;
	  printf("Enter Any Number (3):");
	  scanf("%d",&n3);
	  
	  for(i3=1;i3<=n3;i3++){
	  	for(j3=i3;j3<n3;j3++){
	  		printf(" ");
		  } for(k3=1;k3<=i3;k3++){
		  	printf("%d",k3);
		  } printf("\n");
	  }
	  
	  int i4,j4,k4,n4;
	  printf("Enter Any Number (4):");
	  scanf("%d",&n4);
	  
	  for(i4=1;i4<=n4;i4++){
	  	for(j4=i4;j4<n4;j4++){
	  		printf(" ");
		  } for(k4=1;k4<=i4;k4++){
		  	printf("%d",j4);
		  } printf("\n");
	  }
	  
	  int i5,j5,k5,n5;
	   printf("Enter Any Number (5):");
	  scanf("%d",&n5);
	  
	  for(i5=1;i5<=n5;i5++){
	  	for(j5=1;j5<i5;j5++){
	  		printf(" ");
		  } for(k5=n5;k5>=i5;k5--){
		  	printf("*");
		  } printf("\n");
	  }
	  
	   int i6,j6,k6,n6;
	   printf("Enter Any Number (6):");
	  scanf("%d",&n6);
	  
	  for(i6=1;i6<=n6;i6++){
	  	for(j6=1;j6<i6;j6++){
	  		printf(" ");
		  } for(k6=n6;k6>=i6;k6--){
		  	printf("%d",i6);
		  } printf("\n");
	  }
	  
	    int i7,j7,k7,n7;
	   printf("Enter Any Number (7):");
	  scanf("%d",&n7);
	  
	  for(i7=1;i7<=n7;i7++){
	  	for(j7=1;j7<i7;j7++){
	  		printf(" ");
		  } for(k7=n7;k7>=i7;k7--){
		  	printf("%d",k7);
		  } printf("\n");}
	 	
		 int i8,j8,k8,n8 ;
	   printf("Enter Any Number (8):");
	  scanf("%d",&n8);
	  
	  for(i8=1;i8<=n8;i8++){
	  	for(j8=1;j8<i8;j8++){
	  		printf(" ");
		  } for(k8=n8;k8>=i8;k8--){
		  	printf("%d",4);
		  } printf("\n");}
	    
	    	 int i9,j9,k9,n9 ;
	   printf("Enter Any Number (9):");
	  scanf("%d",&n9);
	  
	  for(i9=1;i9<=n9;i9++){
	  	for(j9=1;j9<i9;j9++){
	  		printf(" ");
		  } for(k9=i9;k9<=n9;k9++){
		  	printf("%d",k9);
		  } printf("\n");}
		  
		 int l,m,n,d;
		 printf("Enter Any Number (10):");
		 scanf("%d",&d);
		 
		 for(l=d;l>=1;l--){
		 	for(m=1;m<l;m++){
		 		printf(" ");
			 }  for(n=l;n<=d;n++){
			 	printf("%d",l);
			 } printf("\n");
		 } 
		 
		  int l1,m1,p1,d1;
		 printf("Enter Any Number (11):");
		 scanf("%d",&d1);
		 
		 for(l1=d1;l1>=1;l1--){
		 	for(m1=1;m1<l1;m1++){
		 		printf(" ");
			 }  for(p1=l1;p1<=d1;p1++){
			 	printf("%d",p1);
			 } printf("\n");
		 } 
		 
		 int l2,m2,p2,d2;
		 printf("Enter Any Number (12):");
		 scanf("%d",&d2);
		 
		 for(l2=d2;l2>=1;l2--){
		 	for(m2=l2;m2<d2;m2++){
		 		printf(" ");
			 } for(p2=1;p2<=l2;p2++){
			 	printf("%d",l2);
			 }  printf("\n");
		 }
		 
		  int l3,m3,p3,d3;
		 printf("Enter Any Number (13):");
		 scanf("%d",&d3);
		 
		 for(l3=d3;l3>=1;l3--){
		 	for(m3=l3;m3<d3;m3++){
		 		printf(" ");
			 } for(p3=1;p3<=l3;p3++){
			 	printf("%d",p3);
			 }  printf("\n");
		 }
		 
		  int l4,m4,p4,d4;
		 printf("Enter Any Number (14):");
		 scanf("%d",&d4);
		 
		 for(l4=d4;l4>=1;l4--){       //NOTE:-  IN THESE TYPE OF PATTERNS, YOU JUST HAVE TO OBSERVE PATTERN CAREFULLY.
		 	for(m4=l4;m4<d4;m4++){    // FIRST CONDITION IS FOR SPACE WHICH WILL NOT CHANGE , ONLY CHANGE THAT THIRD CONDITION.
		 		printf(" ");          // IF YOU WANT STARTING NO. DIFFERENT THEN YOU CAN CHANGE THAT SPACE CONDITION.
			 } for(p4=1;p4<=l4;p4++){  //BUT YOU HAVE TO CHANGE ENTIRE CONDITION IF YOU ARE CHANGING FIRST CONDITION. 
			 	printf("%d",m4);       // WE CHANGE FIRST CONDITION FOR HAVING DIFFERENT NUMBER OF DIFFERENT TYPE IN PATTERN.
			 }  printf("\n");          //OBSERVE ALL THE PATTERNS CAREFULLY, THEN YOU WILL UNDERSTAND ALL THIS INSTRUCTIONS. 
		 }                             
	    
	     int l5,m5,p5,d5;
	     printf("Enter any Number(15):");
	     scanf("%d",&d5);
	     
	     for(l5=d5;l5>=1;l5--){       //IN THESE IF YOU WRITE M5<D5 , YOU WILL GET THE RESULT BUT NOT IN THAT SHAPE.
	     	for(m5=1;m5<=d5-l5;m5++){  // THUS D5-L5 CONDITION IS USED.(INSTEAD OF M5<=D5-L5.)
	     		printf(" ");
			 } for(p5=l5;p5>=1;p5--){
			 	printf("%d",p5);
			 }  printf("\n");
		 }      return 0; }

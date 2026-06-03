#include<stdio.h>
#include<string.h>
int main(){
/*	float price[3] = {111.0 , 222.0 , 333.0};
	printf("%f\t",price[0] + 0.18 * price[0]);
	printf("%f\t",price[1] + 0.18 * price[1]);
	printf("%f\t",price[2] + 0.18 * price[2]);
	



	int books = 5;
    int	*ptr = &books;
	printf("\nEarly Position of books is %d.",*ptr);
	*ptr++;
	printf("\nLater Position of books is %d.",*ptr);
	
	//WE CAN SUBTRACT ONE POINTER FROM ANOTHER AND CAN COMPARE TWO POINTER. CONDITION IS THAT BOTH MUST BE OF SAME DATA TYPE.
	//POSITION/VALUE OF POINTER = ptr = ptr +/- 1; HERE 1 REPRESENT DATA TYPE NOT ONE MEANS IF WE ARE USING INT DATA TYPE THEN WE HAVE
	//TO SUBTRACT SIZE OF INT LET BE 2 & VALUE OF POINTER BE 2000 THEN PTR = 2002(PTR++) & PTR = 1998 (PTR--)
	
	
	
	int star = 12 ; int tara = 13;
	int *ptr1 = &star; int *ptr2 = &tara;
	printf("\nDifference Is %u",*ptr1 - *ptr2);
	printf("\nComparison Is %d", *ptr1 == *ptr2);
	*ptr2 = &star; 
	printf("\nComparison Is %u", *ptr1 == *ptr2);
	
	
	
	
	int age[5]; int j;
	int *ptr3 = &age[0];
	for(j = 0;j<5; j++){   //INPUT FOR LOOP;
		printf("\nEnter Age : %d  ",j );
		scanf("%d",&age[j]);	}     // WE CAN WRITE HERE (ptr + j) instead of  age(j).
		for(j = 0;j<=4;j++){
			printf(" \n Index And Ages Are %d And %d.",j+1,age[j]); //WE CAN WRITE HERE *(ptr + j) instead of  age(j).
		}
	
	
	
	
	
	int a[5],i;
	printf("Enter The Elements Of Array:");
	for(i=0;i<5;i++){
		scanf("%d",&a[i]);
	}
	printf("The Elements Of above Array Is:");
	for(i=0;i<5;i++){
		printf("\n%d\n",a[i]);
	} 
	
	
	
	
	 int a[2][3],i,j;
	  printf("The Elements Of Array Are:");
	 for(i=0;i<2;i++){
	 	for(j=0;j<3;j++){scanf("%d",&a[i][j]);
		 } printf("\n");
	 }
	  printf("Enter the Elements Of array:\n");
	 for(i=0;i<2;i++){
	 	for(j=0;j<3;j++){printf("\t%d",a[i][j]);
		 } printf("\n");
	 }
	 
	 
	 
	 
	 int a[3][3][3],i,j,k;
	 printf("Enter The Elements Of Array:");
	 for( i=0 ;i<3;i++){
	 	for(j=0;j<3;j++){
	 		for( k=0;k<3;k++){
	 		scanf("%d",&a[i][j][k]);	
			 } printf("\n");
		 } printf("\n");
	 }  printf("The Elements Of Given Array Is:\n"); 
	 for( i=0;i<3;i++){
	 	for( j=0;j<3;j++){
	 		
	 		for( k=0;k<3;k++){
	 		printf("%d",a[i][j][k]);	
			 } printf("\n"); } printf("\n"); } 
			 
	
	
	
		int a[2][2],b[2][2],c[2][2],i,j,k,l,m,n,p;
		printf("Enter The Elements Of Array(a):\n");
		for(i=0;i<2;i++){
			for(j=0;j<2;j++){scanf("%d",&a[i][j]);
			} printf("\n");
		}
		printf("Enter The Elements Of Array(b):\n");
		for(k=0;k<2;k++){
			for(l=0;l<2;l++){scanf("%d",&b[k][l]);
			} printf("\n");	} 
		
		for(m=0;m<2;m++){
	       for (n=0;n<2;n++){
	       		c[m][n] = 0;
	       		for(p =0;p<2;p++){
	       	c[m][n] += a[m][p] * b[p][n] ; } 	} }
	       	
	       	printf("After Multiplication The Elements Of Array(c):\n");
	 for(m=0;m<2;m++){
	 	for(n=0;n<2;n++){ printf(" \t%d ",c[m][n]);
		 } printf("\n");}  
		 
		
		
		 int a[3][3],b[3][3],i,j,k,l,m,n,c[3][3],p;
		 printf("Enter The Elements Of Array(a):\n") ;
		 for(i=0;i<3;i++){
		 	for(j=0;j<3;j++){
		 		scanf("%d",&a[i][j]);
			 } printf("\n"); }
			 
			 printf("Enter The Elements Of Array(b) :\n");
			 for(k=0;k<3;k++){
			 	for(l=0;l<3;l++){
			 		scanf("%d",&b[k][l]);
				 }   printf("\n"); }  
			  printf("After Subtraction , The Elements Of Array(c) Are :\n") ;
	
			 for(m=0;m<3;m++){
			 	for(n=0;n<3;n++){
			 		c[m][n] = 0;
			 		for(p=0;p<3;p++){
			 			c[m][n] = a[m][p] - b[p][n];} } }
			 			
			 			for(m=0;m<3;m++){
			 				for(n=0;n<3;n++){
			 					printf(" %2d ",c[m][n]) ;
							 } printf("\n");
						 }
			 */
			 
			 
			 
		int a[2][2],b[2][2],c[2][2],i,j,k,l;
		printf("Enter The Elements Of Array(a):\n");
		for(i=0;i<2;i++){
			for(j=0;j<2;j++){scanf("%d",&a[i][j]);
			} printf("\n");
		}
		printf("Enter The Elements Of Array(b):\n");
		for(k=0;k<2;k++){
			for(l=0;l<2;l++){scanf("%d",&b[k][l]);
			} printf("\n");	} 
		
	    	printf("After Addition ,The Elements Of Array(c):\n");
            for(i=0;i<2;i++){
            	for(j=0;j<2;j++){
            		printf(" %d ",a[i][j] + b[k][l]);
				}  printf("\n");
			} 
			
			
			
			
//			int a[2][2],b[2][2],c[2][2],i,j,k,l,m,n,p;
//			printf("Enter The Elements Of Array(1) : \n");
//			for(i=0;i<2;i++){
//				for(j=0;j<2;j++){
//					scanf("%d",&a[i][j]);	}	}		 
//		    printf("Enter The Elements Of Array(2) : \n");
//		    for(k=0;k<2;k++){
//		    	for(l=0;l<2;l++){
//		    		scanf("%d",&b[k][l]);} }
//		    		
//		    for(m=0;m<2;m++){
//		    	for(n=0;n<2;n++){
//		    		c[m][n] = 0;
//		    		for(p=0;p<2;p++){
//		    			c[m][n] += a[m][p] / b[p][n];	}	}	}
//		 
//		 printf("After Division , The Elements Of Array Is : \n");
//		for(m=0;m<2;m++){
//			for(n=0;n<2;n++){
//				printf(" %d ",c[m][n]);
//			}   printf("\n"); }*/
//		
//		 //LINEAR SEARCH AND BINARY SEARCH.
//		 int b,i,e,k=0;
//		printf("Enter The No. Of Elements You Want In The Array: ");
//		scanf("%d",&b);  
//	  	int a[b];
//		printf("\nEnter The Elements Of Array:");
//		for(i=0;i<b;i++){
//		scanf("%d",&a[i]);	}
//			
//		printf("\nEnter The Element Of Array You want To Search:");
//		scanf("%d",&e);
//		for(i=0;i<b;i++){
//		if(a[i] == e){
//		k = 1;
//		break; }	}
//		if(k == 1)
//		printf("\nCongratulations!!!Element Found And Index Location And Exact Location Is %d And %d. ",i,i+1);
//		else printf("\nSorry But The Element You Are Searching is Not Found.");
//			
//		 
		 
		 
		 
		 
		 
		 
		 
	   	return 0;
 }
 
 #include<stdio.h>
int main() {
    int n,x=0,y=0;
    printf("Enter The Number Of Elements You Want In Your Array : ");
    scanf("%d",&n);
    int a[n],b[10],c[10];
    printf("Enter The Elements Of Array ; ");
    for(int i=0;i<n;i++){
    scanf("%d",&a[i]); }
    for(int i=0;i<n;i++){
    if(a[i]%2==0){
    b[x] = a[i]*a[i];
    x++;  }
    if(a[i]%2==1){
    c[y] = a[i]*a[i]*a[i];
    y++;  }    }
    printf("Squared Array Is : \n");
    for(int i=0;i<x;i++){
    printf("%d\n",b[i]);   }
    printf("Cubed Array Is : \n");
    for(int i=0;i<y;i++){
    printf("%d\n",c[i]);   }
    return 0;
}

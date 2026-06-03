#include<stdio.h>
int main(){
//	int start,end,i,j;
//	printf("Enter Range:");
//	scanf("%d%d",&start,&end);
//	
//    printf("\nThe Sequence Of Prime Number And Its Squares In The Given Range Is : ");
//	for(i=start;i<=end;i++){
//	for(j=2;j<=i;j++){
//	if(i%j==0)
//	break;	}	
//	if(i==j){ printf("\n\t\t%d = %d",i,i*i);	} }
//	printf(" .");
  
	
	
	
	
//	int start,end,i,a,p,b,sum ;
//	printf("Enter Range : ");
//	scanf("%d%d",&start,&end);
//	
//	printf("\nPalindrome Number In The Given Is :");
//	for(i=start;i<=end;i++){
//		a = i; p = i; sum = 0;
//		while(a>0){
//		b = a % 10;
//		sum = (sum * 10 ) + b;
//		a=a/10;	}
//		if(p == sum){
//	printf("  %d",p); }  }
//	printf(" ."); 
	



	int n,i;
	printf("Enter Any Number:");
	scanf("%d",&n);
	printf("\nFirst N Numbers In The Reverse Order Are : ");
	for(i=n;i>=1;i--){
	printf("\t%d",i);	} 
		
	
		
//	int n,i;
//	printf("Enter Any Number : ");
//	scanf("%d",&n); i=n;
//	printf("\nFirst N Numbers In The Reverse Order Are : ")	;
//	do{ printf("\t%d",i);
//	i--; }
//	while(i>=1); 
	
	int n,i;
	printf("Enter Any Number : ");
	scanf("%d",&n); i=n;
	printf("\nFirst N Numbers In The Reverse Order Are : ")	;
	while(i>1){
		printf("\t%d",i);
		i--;
	}
	
	 
	 
	/*int a[10][10],b[10][10],i,j,c[10][10];
	int x,y;
	printf("Enter The Size Of First And Second Array : ");
	scanf("%d%d",&x,&y);
	printf("\nEnter The Elements Of %d X %d Size Array (1): \n",x,y);
	for(i=0;i<x;i++){
	for(j=0;j<y;j++){
	scanf("%d",&a[i][j]);} printf("\n");	}
	printf("\nEnter The Elements Of %d X %d Size Array (2): \n",x,y);
	for(i=0;i<x;i++){
	for(j=0;j<y;j++){
	scanf("%d",&b[i][j]);} printf("\n");	}
	printf("\nAfter Addition The Elements Of Array Are :\n");
	for(i=0;i<x;i++){
	for(j=0;j<y;j++){	
	printf(" %d ",a[i][j] + b[i][j]);} printf("\n");	}  
	
	
	/*	int a[20],b[20],c[20],i;
		int x=0,y=0,z=0,n;
		printf("Enter The Numbers You Want:");
		
		for(i=0;i<20;i++){
		scanf("%d",&n);
		if(n>0) {
		if(n % 2 == 0){
		a[x] = n;
		x++; }
		else if(n % 3 == 0){
		b[y] = n;
		y++;	}
		else if(n % 5 == 0){
		c[z] = n;
		z++;	} 
		else  { printf("\n%d Is Not Divisible By 2 , 3 , And 5.\n\n",n);  }  } }
		
		printf("\nNumbers Divisible By 2 Are :\t");
		if(x>0){
		for(i=0;i<x;i++){ 
		printf("\t%d",a[i]); }		}
		else printf("\nNumber Divisible By Two Is Not Found.");
		printf("\nAnd Numbers Divisible By 3 Are :");
		if(y>0){
		for(i=0;i<y;i++){
		printf("\t%d",b[i]);	 }	}
		else printf("\nNumbers Divisible By Three Are Not Found.");
		if(z>0) {
		printf("\nAnd Numbers Divisible By 5 Are :");
		for(i=0;i<z;i++){
		printf("\t%d",c[i]);	}	}
		else printf("\nNumbers Divisible By Five Are Not Found."); 
		
/*	int a[20],b[20],c[20],d[20],i, count;
    printf("Enter 20 numbers\n");
    for(i=0;i<=19;i++)           //SHLOK' CODE.
    { scanf("%d",&a[i]); }
    for(i=0;i<=19;i++)
    {  printf("%d ",a[i]); }
    printf("Number divisible by 2\n");
    count = 0;
    for(i=0;i<=19;i++)
    { if(a[i]%2==0)
    { b[count] = a[i];
      count+=1;  }  }
    for(i=0;i<count;i++)
    {  printf("%d ",b[i]); }
    count = 0;
    printf("Number divisible by 3\n");
    for(i=0;i<=19;i++)
    {  if(a[i]%3==0)
    { c[count] = a[i];
      count+=1;  }   }
    for(i=0;i<count;i++)
    {  printf("%d ",c[i]);  }
    count = 0;
    printf("Number divisible by 5\n");
    for(i=0;i<=19;i++)
    {  if(a[i]%5==0)
        { d[count] = a[i];
            count+=1;    } }
    for(i=0;i<count;i++)
    { printf("%d ",d[i]); } */
	return 0;
	
	
}

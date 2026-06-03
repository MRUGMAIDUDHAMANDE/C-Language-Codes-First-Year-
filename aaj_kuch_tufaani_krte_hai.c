//LARGE NUMBER USING TERNARY OPERATOR
// #include <stdio.h>
// int maxno(int a, int b, int c, int d);
// int main() {
//    int a = 30, b = 10, c = 9, d = 45;
//    printf("Max Is: %d.", maxno(a, b, c, d));
//    return 0; }

// int maxno(int a, int b, int c, int d) {
//     int x;
//     x = (a > b) ? ((a > c) ? ((a > d) ? a : d) : ((c > d) ? c : d)) : ((b > c) ? ((b > d) ? b : d) : ((c > d) ? c : d));
//     return x;  }


//REVERSE OF ARRAY
// #include <stdio.h>
// void print(int a[]);
// int main() {
//     int a[5];
//     printf("Enter Elements : ");
//     for(int i=0;i<5;i++){
//     scanf("%d" , &a[i]); }
//     printf("Array Before Operation : \n");
//     for(int i=0;i<5;i++){
//     printf("%d\n" , a[i]);  }
//     print(a);
//     printf("Array After Operation : \n");
//     for(int i=0;i<5;i++){
//     printf("%d\n" , a[i]);  }
//     return 0;
// }
// void print(int  a[]){
//     int x;
//     for(int I=0;I<2;I++){
//     x=a[I];
//     a[I]=a[4-I];
//     a[4-I]=x; }  }


//FINDING TARGET
// #include <stdio.h>
// int main() {
//    int a[6],target,x=0;
//    printf("Enter Array Elements : ");
//    for(int i=0;i<6;i++) {
//    scanf("%d",&a[i]); } 
//    printf("Enter Your Target : ");
//    scanf("%d",&target);
   
//    for(int i=0;i<6;i++){
//    for(int j=0;j<6;j++){
//    if(a[i]+a[j] == target){
//    x++;
//    printf("%d And %d Are Found. \n",a[i],a[j]);
//    break;  }  }  }
//    if(x==0){
//    printf("Element Not Found. ");   }
//    return 0;  }


//SUPER DIGIT
//A super digit (or digital root) of a number is the recursive sum of its digits until a single-digit number is obtained. 
//EX. : IF ENTERED 12345 THEN ADDITION OF ALL DIGIT WILL BE 15 AND ADDITION OF THIS IS 6, SO 6 IS A SUPER DIGIT OF 12345.

// #include <stdio.h>
// int main() {
//    long int n, x, s;
//    printf("Enter : ");
//    if(scanf("%ld",&n) != 1) {
//    printf("Invalid Input. "); 
//    return 1;  }
//    else {
//    while(n>=10){
//    x=n;
//    s=0;
//    while(x){
//    s=s + (x%10);
//    x=x/10; }
//    n=s;}
//    printf("Super digit : %d.",n);}
//    return 0; }

// #include <stdio.h>
// int main() {
//    int a[6],target,x=0;
//    printf("Enter Array Elements : ");
//    for(int i=0;i<6;i++) {
//    scanf("%d",&a[i]); } 
//    printf("Enter Your Target : ");
//    scanf("%d",&target);
   
//    for(int i=0;i<6;i++){
//    for(int j=0;j<6;j++){
//    if(a[i]+a[j]==target){
//    x++;
//    printf("%d And %d Are Found. \n",a[i],a[j]);
//    break;   }  }   }

//    if(x==0){
//    printf("Element Not Found. ");  }
//    return 0;  }


//COUNTING TRAILING ZEROES 
// #include <stdio.h>
// int main() {
// int j = 31, count = 0;
// unsigned int num;
// printf("Enter the number: ");
// scanf("%u", &num);

// while ((num & 1) == 0 && num != 0) {
// count++;
// num = num >> 1;   }
// printf("Count of consecutive trailing zeroes: %d\n", count);
// return 0; }


//SORTING NAMES.
// #include<stdio.h>
// #include<string.h>
// int main(){
// void sort(char name[10][20],int);
// char name[10][20];
// int n;
// printf("Enter The No. Of Names You Want To Sort : ");

// if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
// printf("Invalid input. Please enter a positive integer less than or equal to 10.\n");
// return 1; } // Return a non-zero value to indicate an error 

//     printf("Enter %d Names : \n",n);
//     for(int i=0;i<n;i++){
//     scanf ("%s",name[i]);   }
//     printf("Entered Names Are :\n");
//     for(int i=0;i<n;i++){
//     printf ("%s\n",name[i]);   }
//     sort(name, n);
//     printf("After Sorting, Names Are :\n");
//     for(int i=0;i<n;i++){
//     printf ("%s\n",name[i]);   }
//     return 0;  }
    
//     void sort(char s[10][20],int n){
//     char temp[20];
//     for(int i=0;i<n-1;i++){
//     for(int j=i+1;j<n;j++){
//     if(strcmp(s[i],s[j])>0)  {
//     strcpy(temp, s[i]);
//     strcpy(s[i],s[j]);
//     strcpy(s[j],temp);   }  }  }  }


//SORTING LETTERS OF ONE NAME
// #include<stdio.h>
// #include<string.h>
// int main(){

// 	void sortstr(char[]);
// 	void strconvert(char[],int);
// 	char str[80];
// 	int ch;
// 	printf("Enter A String : ");
// 	fgets(str, 80,stdin) ;
// 	//while(getchar() != '\n');
//     printf(" Entered String Is %s.", str) ;
//     printf("Enter [1] For Capital String And [2] For Small String : ");
//     scanf("%d",&ch) ;    
//     strconvert(str, ch);
// 	 sortstr(str);
//     printf(" Entered String After Sorting Is %s.", str) ;
// 	 return 0;  }

// void sortstr(char s[ ]){
    
// 	char temp;
// 	for(int i=0;i<strlen(s)-1;i++)	{
// 	for(int j=i+1;j<strlen(s);j++)	{
// 	if(s[i]>s[j]){
// 	temp=s[i];
// 	s[i]=s[j];
// 	s[j]=temp;  	}	  }   }   }
	
// 	void strconvert(char str[],int ch) {
// 	switch(ch){
// 	case 1: 
// 	for(int i=0;i<strlen(str);i++){
// 	if(str[i]>=97 && str[i]<=122){
// 	str[i] = str[i] - 32;	}	}
// 	break ;
//    case 2: 
// 	for(int i=0;i<strlen(str);i++){
// 	if(str[i]>=65 && str[i]<=90){
// 	str[i] = str[i] + 32;	}	}
// 	break;	}   }


//Convert any number to words 

// #include<stdio.h>
// #include<math.h>
// #include<stdlib.h>
// void checkRange(int num);
// void checkRange1(int num);
// void checkRange2(int num);
// void checkRange3(int num);
// void checkRange4(int num);
// void checkDigit1(int num);
// void checkDigit2(int num);
// void checkDigit3(int num1,int num2);

// int main(){
//  int num;
//  printf("Enter a number : ");
//  scanf("%d",&num);
//  printf("Entered number in words : ");
//  if(num<=100)
//  checkRange1(num);
//  else if(num>100 && num<1000)
//  checkRange2(num);
//  else if(num>=1000 && num<=100000)
//  checkRange3(num);
//  else if(num>100000 && num<=10000000)
//  checkRange4(num);
//  else
//  checkRange(num);
//  return 0;  }

// void checkRange(num) {
// printf("\nEntered number should be between 0 to 10000000");     }

// void checkRange1(num){
//  int x,y,z;
//  if(num>=0 && num<=10)
//  checkDigit1(num);
//  else if(num>10 && num<20) {
//  x=num%10;
//  checkDigit2(x); }
//  else if(num>=20 && num<=100)
//  {
//     y=num/10;
//     z=num%10;
//     checkDigit3(y,z);  }  }

// void checkRange2(int num){
//  int x,y,z;
//  y=num/100;
//  checkDigit1(y);
//  printf(" Hundred ");
//  x=num%100;
//  checkRange1(x); }

// void checkRange3(int num){
//  int x,y,z;
//  if(num==1000){
//    printf(" Thousand ");
//    exit(0);  }
//  else if(num==100000){
//    printf("Lakh");
//    exit(0);  }
//  else {
//    x=num/1000;
//    checkRange1(x);
//    printf("Thousand ");
//    z=num%1000;
//    if(z<=99)
//    checkRange1(z);
//    else
//    checkRange2(z);  }  }

// void checkRange4(int num){
//  int x,y;
//  if(num==10000000){
//    printf("One Crore");
//    exit(0); }
//  x=num/100000;
//  checkRange1(x);
//  printf(" Lakhs ");
//  y=num%100000;
//  if(y==0)
//    exit(0);
//  else if(y<=99)
//    checkRange1(y);
//  else if(y>99 && y<=999)
//    checkRange2(y);
//  else
//    checkRange3(y);
// }

// void checkDigit1(int num)
// {
//  switch(num)
//  {
//   case 0: printf("Zero"); break;
//   case 1: printf("One"); break;
//   case 2: printf("Two"); break;
//   case 3: printf("Three"); break;
//   case 4: printf("Four"); break;
//   case 5: printf("Five"); break;
//   case 6: printf("Six"); break;
//   case 7: printf("Seven"); break;
//   case 8: printf("Eight"); break;
//   case 9: printf("Nine"); break;
//   case 10: printf("Ten"); break;
//   default: printf("");  }  }

// void checkDigit2(int num) {
//  switch(num)
//  {
//   case 1: printf("Eleven"); break;
//   case 2: printf("Twelve"); break;
//   case 3: printf("Thirteen"); break;
//   case 4: printf("Fourteen"); break;
//   case 5: printf("Fifteen"); break;
//   case 6: printf("Sixteen"); break;
//   case 7: printf("Seventeen"); break;
//   case 8: printf("Eighteen"); break;
//   case 9: printf("Nineteen"); break;
//   default: printf("");  }  }

// void checkDigit3(int num1,int num2)
// {
//  switch(num1)
//  {
//   case 2: printf("Twenty "); break;
//   case 3: printf("Thirty "); break;
//   case 4: printf("Forty "); break;
//   case 5: printf("Fifty "); break;
//   case 6: printf("Sixty "); break;
//   case 7: printf("Seventy "); break;
//   case 8: printf("Eighty "); break;
//   case 9: printf("Ninety "); break;
//   case 10: printf("Hundred"); break;
//   default: printf("");
//  }
//  if(num2>0){
//  checkDigit1(num2);  }  }


//ADDITION OF TWO NUMBER WITHOUT + SIGN
// #include <stdio.h>
// int add(int, int);
// int main() {
//      int x, y;
//      printf("Enter Numbers : ");
//      scanf("%d",&x);
//      scanf("%d",&y);
//      printf("Addition Is %d.",add(x,y));
//      return 0;   }
     
// int add(int x, int y) {
//     while (y != 0) {
//         int carry = x & y;
//         x = x ^ y;
//         y = carry << 1;  }
//         return x;  }


//DIVISION WITHOUT \ OPERATOR
// #include <stdio.h>
// int div(int,int);
// int main() {
//    int x,y;
//    printf("Enter Numbers : ");
//    scanf("%d %d",&x,&y);
//    printf("Division Is %d.",div(x,y));
//    return 0;   }
// int div(int n, int d){
//   int neg =0, quo = 0;
//   if(n==0|| d==0){
//   return 0;  }
//   if(n<0){
//   n=-n; neg=1;
//   if(d<0){
//   d=-d;
//   neg=0; }   }
//   while(n>=d){
//   n-=d;
//   quo++;}
//   if(neg==1)
//   quo-=quo;
//   return quo;  }


//GOTO EXAMPLE
// #include <stdio.h>
// int main() {
// int n;
// int i = 1;
// printf("Enter Number : ");
// scanf("%d", &n);
// if (i <= n) {
// goto print;  }
// return 0;
// print:
// printf("\n%d", i++);
// if (i <= n) {
// goto print; }
// return 0;  }

// #include<stdio.h>
// int main(){
//     if(printf("Hello\n")){}
//     switch(printf("Hello\n"))
//     while(!printf("Hello\n")) {}
//     return 0;   }

//OR ME HAI
// #include<stdio.h>
// int main() {
// int printedChars;
// if ((printedChars = printf("Hello\n"))) { }
// switch (printedChars) { }
// while (!(printedChars = printf("Hello\n"))) {}
// return 0;  }


//MATHS FUNCTION
// #include<stdio.h>
// #include<math.h>
// #define deg2rad(angle) ((angle) * 3.142 / 180.0)
// int main() {
// double angle = 1.0;
// float x=123.56;
//     printf("SIN FUNCTION : %lf.\n", sin(deg2rad(angle)));
//     printf("COS FUNCTION : %lf.\n", cos(deg2rad(angle)));
//     printf("TAN FUNCTION : %lf.\n", tan(deg2rad(angle)));
//     printf("ARCSIN FUNCTION : %lf.\n", asin(angle));
//     printf("ARCCOS FUNCTION : %lf.\n", acos(angle));
//     printf("ARCTAN FUNCTION : %lf.\n", atan(angle));
//     printf("Absolute Value Of x Is %d.\n",abs(angle));
//     printf("Rounded Down Value Is %lf.\n",floor(x));
//     printf("Rounded Off Value Is %lf.\n",ceil(x));
//     printf("Logarithm Is %lf.\n",log(x));
//     return 0;  }





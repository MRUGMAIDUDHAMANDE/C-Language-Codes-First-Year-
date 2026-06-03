// #include<stdio.h>
// #include<stdlib.h>
// #include<string.h>
// int main() {
//     char str[20];
//     printf("Enter The Number You Want To Roundoff : ");
//     scanf("%[^\n]",str);
//     long int  result = atol(str);
//     printf("The converted value is: %ld\n", result);
//     return 0;  }
	
//STDLIB USES : memory allocation,random number generation,String Conversion Functions,
//              and other general-purpose functionalities, Pseudo-Random Number Generation Functions. 
//              Sorting and Searching Functions.

//String Conversion Functions:

//atoi: Converts a string to an integer.
//atol: Converts a string to a long integer.
//atof: Converts a string to a double.

// ONLY ATOF FUNCTION ROUNDOFF AS IT CONTAINS DECIMAL VALUE. OTHER FUNCTION SIMPLY CONVERT A STRING INTO RESPECTIVE FUNCTION.
// SAMAJAL ALASHI PRANI 

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
void main()
{
char str[100];
char str1[100];
char str2[100];
char str3[100];
char str4[1000];
char ch;
int i,j,l,k=0,m=0,d=0,x=0;
float num,num1,sum=0;
printf("Input you equation to be solved : ");
scanf("%s",str);
for(i=0;str[i]!='\0';i++)
{
if(str[i]=='+'||str[i]=='-'||str[i]=='*'||str[i]=='/')
{
k=0;
m=0;
for(x=0;x<=d;x++)
str4[x]='\0';
for(j=0;j<=i;j++){
str1[k]=str[j];
k++;}
l=i;
ch=str[l];
l++;
while(!(str[l]=='+'||str[l]=='-'||str[l]=='*'||str[l]=='/'||str[l]=='\0')){
str2[m]=str[l];
l++;
m++;}
num=atof(str1);
num1=atof(str2);
if(ch=='+')
sum=num+num1;
if(ch=='-')
sum=num-num1;
if(ch=='*')
sum=num*num1;
if(ch=='/')
sum=num/num1;
sprintf(str3,"%.2f",sum);
j=0;
int x=i;
for(i=l;str[i]!='\0';i++){
str4[j]=str[i];
j++;}
d=j;
strcat(str3,str4);
strcpy(str,str3);
i=-1;  }  }
printf("Output: ");
printf("%.2f\n",sum);  }

// Store sum of any two number in address of another variable
// #include<stdio.h>
// void main()
// {
// 	int a, b, c;
// 	printf("Enter a And b : ");
// 	scanf(" %d %d",&a,&b);
// 	int *p, *q, *r;
// 	p=&a;  q=&b; r=&c;
// 	*r = *q + *p;
// 	printf("Addition Is %d.",c);  }


//  Value store using pointer
// #include<stdio.h>
// int main(){
// 	int *p, a[5];
// 	p=&a[0];
// 	printf("Enter Elements : ");
// 	for(int i=0;i<5;i++,p++){
// 	scanf("%d",&*p);	}
// 	p=p-1;
// 	printf("Entered Elements Are : ");
// 	for(int i=0;i<5;i++,p--){
// 	printf("%d ",*p);	}
// 	return 0; }


// Arithmatic operation on Pointer
// #include<stdio.h>
// int main()
// {
// 	int a,b,*p1,*p2,x,y,z;
// 	a=10,b=20;
// 	p1=&a;
// 	p2=&b;
// 	x=*p1**p2-6;
// 	y=4*-*p2;
// 	printf("a=%d\tb=%d\tx=%d\ty=%d\n",a,b,x,y);
// 	*p1=*p1+20;
// 	*p2=*p2-10;
// 	z=*p1**p2-6;
// 	printf("a=%d\tb=%d\tz=%d\n",a,b,z) ;
// 	return 0; }


//String Copy
// #include <stdio.h>
// void copy(char* , char*);
// int main(){
//     char a[5]="Hello", b[5];
//     char *p=b; //Initialize The Pointer 
//     copy(a, p);
//     printf("String Is %s.",p);
//     return 0;   }
   
// void copy (char* x, char* y){
//     int i;
//     for( i=0;i<5;i++){
//     y[i]=x[i];   } 
//     y[i]='\0'; }


// Null Pointer Example
// #include <stdio.h>
// int main (){
//    int  *ptr = NULL;
//    printf("The value of ptr is %x.\n", ptr  ); 
//    return 0; }


//Calculate length of string using pointer/
// #include<stdio.h>
// int main(){
// 	char str1[20],*p1;
// 	int i,len=0;
// 	printf("Enter string: ");
// 	scanf("%s",str1);
// 	p1=&str1;
// 	while(*p1!='\0'){
// 		p1++;
// 		len++;	}
//  	printf("Length of String : %d.",len);
//     return 0; }


//STRING OF POINTERS
//MEANS ARRAY WHERE EACH ELEMENT IS POINTER TO A STRING
#include <stdio.h>

// int main() {
//     char *strArray[] = {"One", "Two", "Three"};
//     // Accessing elements in the string of pointers
//     printf("%s\n", strArray[0]); // Output: One
//     printf("%s\n", strArray[1]); // Output: Two
//     printf("%s\n", strArray[2]); // Output: Three
//     return 0;  }


//POINTER TO STRING
//IS A SINGLE POINTER VARIABLE POINTING TO THE BEGINNING OF THE STRING
// #include <stdio.h>
// int main() {
//     char *strPtr = "Hello";

//     // Accessing the string using the pointer
//     printf("String: %s\n", strPtr); // Output: Hello
//     return 0; }


//compare string using pointer/
// #include<stdio.h>
// int main() {
// 	char str1[20],str2[20],*p1,*p2;
// 	int i,flag=0;
// 	printf("Enter first string: ");
// 	scanf("%s",str1);
// 	printf("Enter second string: ");
// 	scanf("%s",str2);
// 	p1=&str1;
// 	p2=&str2;
// 	while(*p1!='\0' || *p2!='\0') {
// 	if(*p1==*p2) {
// 	++p1;
// 	++p2;	}
// 	else  {
// 	flag=1;
// 	break; 	} 	}
// 	if(*p1=='\0' && *p2=='\0' && flag==0)
// 	printf("Strings are same. ");
//     else
//     printf("Strings are not same. ");
//     return 0; }


//POINTER TO ARRAY
// #include <stdio.h>
// int main() {
//     int a[5];
//     int *p;
//     p=a;
//     printf("Enter Elements : ");
//     for(int i=0;i<5;i++){
//    // scanf("%d",p);  OR &p[i] can be used. 
//     scanf("%d",&p[i]);
//    // p++; 
//    }
//     p=a;
//     printf("Entered Elements Are : ");
//     for(int i=0;i<5;i++){
//     printf("%d ",*p);
//     p++;  }
//     return 0; }


//Pointer to Structure as argument/
// #include<stdio.h>
// struct book {
// 	int bno;
// 	char name[40];
// };
// void display(struct book*);
// int main() {
// 	struct book b;
// 	printf("\nEnter book no: ");
// 	scanf("%d",&b.bno);
// 	printf("Enter book name: ");
// 	scanf("%s",b.name);
// 	display(&b);
//  return 0;  }
    
// void display(struct book *b) {
// 	printf("\nDetails are: \n");
// 	printf("1]Book number => %d.\n",b->bno);
// 	printf("2]Book name => %s.",b->name);  }


//Pointer to structure/
/* A pointer which is pointing to a structure is know as pointer to structure. */
// #include<stdio.h>
// struct book{
//    char *name;
//    char author[10];
//    int id;
// }
// bk={"C Programming Example","Nils and Team",23};

// void main(){
//    struct book *b;
//    b=&bk;
//    printf("Name : %s,  Author : %s , Id : %d.",b->name,(*b).author,b->id);  }


// #include<stdio.h>
// int main() {
//     int a = 5;
//     int *p = &a;
//     int **q = &p;
//     int ***r = &q;
//     printf("Value of a: %d.\n", a);
//     printf("Address of a: %u.\n", &a);
//     printf("Value pointed to by p: %d.\n", *p);
//     printf("Address stored in p: %u.\n", p);
//     printf("Value pointed to by q: %u.\n", *q);
//     printf("Value pointed to by the double pointer q: %d.\n", **q);
//     printf("Value pointed to by r: %u.\n", *r);
//     printf("Value pointed to by the triple pointer r: %d.\n", ***r);
//     return 0; }


// #include<stdio.h>
// #include<stdlib.h>
// int main() {
//     char *str1, *str2, *str3;
//     int i = 0, j = 0;
//     str1 = (char*)malloc(100 * sizeof(char));
//     str2 = (char*)malloc(100 * sizeof(char));
//     str3 = (char*)malloc(200 * sizeof(char));
//     if (str1 == NULL || str2 == NULL || str3 == NULL) {
//     printf("Memory allocation failed.\n");
//     return 1;   }
//     puts("Enter first string : ");
//     scanf("%s",str1);
//     puts("Enter second string : ");
//     scanf("%s",str2);
//     printf("\nBefore concatenation the strings are : \n1]%s\n2]%s", str1, str2);
//     while (*str1) {
//     str3[i++] = *str1++;   }
//     while (*str2) {
//     str3[i + j] = *str2++;
//     j++;    }
//     str3[i + j] = '\0';
//     printf("\nAfter concatenation the strings are : %s", str3);
//     // Free the original pointers obtained from malloc
//     free(str1-i);
//     free(str2-j);
//     free(str3);
//     return 0;   }


//OR MADHE AHE
// #include<stdio.h>
// #include<stdlib.h>

// int main() {
//     char *str1, *str2, *str3;
//     int i = 0, j = 0;
//     str1 = (char*)malloc(100 * sizeof(char));
//     str2 = (char*)malloc(100 * sizeof(char));
//     str3 = (char*)malloc(200 * sizeof(char));

//     if (str1 == NULL || str2 == NULL || str3 == NULL) {
//         printf("Memory allocation failed.\n");
//         return 1;   }

//     puts("Enter first string : ");
//     fgets(str1, 100, stdin);

//     // Remove newline character from the first string
//     if (str1[strlen(str1) - 1] == '\n') {
//         str1[strlen(str1) - 1] = '\0';   }
//     puts("Enter second string : ");
//     fgets(str2, 100, stdin);

//     // Remove newline character from the second string
//     if (str2[strlen(str2) - 1] == '\n') {
//         str2[strlen(str2) - 1] = '\0';   }
//     printf("\nBefore concatenation the strings are : \n%s%s", str1, str2);
//     while (*str1) {
//         str3[i++] = *str1++;   }
//     while (*str2) {
//         str3[i + j] = *str2++;
//         j++;   }
//     str3[i + j] = '\0';
//     printf("\nAfter concatenation the strings are : \n%s", str3);
// Free the original pointers obtained from malloc
//free(str1);
//free(str2);
//free(str3);
//return 0;  }


//Chain of Pointers
// #include <stdio.h>
// int main () {
// 	int a = 10;
// 	int *p, **pp, ***ppp, ****pppp;
// 	p = &a;
// 	printf( "\n p = %u", p );
// 	printf( "\n *p = %d", *p );
// 	pp=&p;
// 	printf( "\n\n pp = %u", pp );
// 	printf( "\n *pp = %u", *pp );
// 	printf( "\n **pp = %d", **pp);
// 	ppp = &pp;
// 	printf( "\n\n ppp = %u", ppp );
// 	printf( "\n *ppp = %u", *ppp );
// 	printf( "\n **ppp = %u", **ppp );
// 	printf( "\n ***ppp = %d", ***ppp );
// 	pppp = &ppp;
// 	printf( "\n\n pppp = %u", pppp );
// 	printf( "\n *pppp = %u", *pppp );
// 	printf( "\n **pppp = %u", **pppp );
// 	printf( "\n ***pppp = %u", ***pppp );
// 	printf( "\n ****pppp = %d", ****pppp );
// 	return 0;   }



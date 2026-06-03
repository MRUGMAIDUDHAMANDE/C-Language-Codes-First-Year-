#include<stdio.h>
#include<string.h>
int main()
{
    char a[10], b[10];
    int i,ch,length,x,y,lengthb,n;
    
    printf("1.string length\n 2. string copy\n 3.string reverse\n ");
	printf("4.string concatenate\n 5.string compare\n 6.string  palindrome\n 7.case change\n");
    printf("enter choice");
    scanf("%d",&ch);
    switch(ch)
    {
    case 1: printf("enter the string");
    scanf("%s", a);
    length = 0;
    for(i=0;a[i]!='\0';i++)
    {
    length++;
    }
    printf("%d",length);
    break;
    
    case 2: printf("enter 1st string");
    scanf("%s", &a);
    printf("b=%s \n", a);
    printf("a=%s \n", a);
    break;
    
    case 3:
    printf("enter string");
    scanf("%s", a);
    length = 0;
    for (i=0; a[i]!='\0'; i++)
    {
    length++;
    }
    for(x=0; x<length; x++){
    b[x] = a[length-x-1];
    }
    b[x] = '\0';
    printf("reversed = %s",b);
    break;
    
    case 4: printf("enter 1st string");
    scanf("%s", a);
    printf("enter 2nd string");
    scanf("%s", b);
    printf("concatenate = %s%s",a,b);
    break;
    
    case 5: 
    printf("enter the string");
    scanf("%s", a);
    length = 0;
    for(i=0;a[i]!='\0';i++)
    {
    length++;
    }
    printf("%d\n", length);
    printf("enter the string");
    scanf("%s", b);
    lengthb = 0;
    for(i=0;b[i]!='\0';i++)
    {
    lengthb++;
    }
    printf("%d\n", lengthb);
    if(length>lengthb){ printf("a>b");
    } else{ printf("b>a");}
    break;
    
    case 6:
    printf("Enter string: ");
    scanf("%s", a);
    length=0;
    for (i = 0; a[i] != '\0'; i++) {
        length++;
    }
    for (x = 0; x < length; x++) {
        b[x] = a[length - x - 1];
    }
    b[x] = '\0';
    for (i = 0; i < length; i++) {
        if (a[i] != b[i]) {
            printf("Not a palindrome\n");
            return 0;
        }
    }
    printf("Palindrome\n");
    return 0;
    break;
    
    case 7:printf("enter string");
    scanf("%s", a);
    for(i=0;a[i]!='\0';i++)
    {
    if ( a[i]>='a' && a[i]<= 'z')
    {
    b[i]=a[i]-32;
    }
    else if( a[i]>='A' && a[i]<= 'Z')
    {
    b[i]=a[i]+32;
    }
}
printf("%s",b);
}
return 0;
}
    



    

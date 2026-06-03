#include<stdio.h>
int main(){
    int ch,l=0,i,j,y=0,x;
    char a[20],b[20];
    printf("1.Press 1 To Know The Length Of The Entered String.\n2.Press 2 To Copy The Entered String.\n3.Press 3 To Reverse The Entered String.");
    printf("\n4.Press 4 To Concatenate The Two Entered String.\n5.Press 5 To Compare Two Entered String.");
    printf("\n6.Press 6 To Check Whether The Entered String Is A Pallindrome String Or Not.");
    printf("\n7.To Convert The Entered String Elements Into Lower Case Letters.");
    printf("\n8.To Convert The Entered String Elements Into upper Case Letters.");
    
    printf("\nEnter Your Choice : ");
    scanf("%d",&ch);
    switch(ch){
    case 1: printf("\nEnter Your String: ");
            scanf("%s",a);
            while(a[l] != '\0'){
            l++;  }
            printf("The Length Of The Entered String Is %d units.",l);
            break;
    case 2: printf("\nEnter Your String: ");
            scanf("%s",a);
            while(a[l] != '\0'){
            l++; }
            for(int i=1;i<=l;i++){
            b[i] = a[i];   }
            printf("Copied String Of The Entered String Is %s.",b);
            break;
    case 3: printf("\nEnter Original String: ");
            scanf("%s",a);
            while(a[l] != '\0'){
            l++; }
            for(i=0,j=l-1;i<l;i++,j--){
            b[j] = a[i];   } 
            printf("Reverse String Of The Entered String Is %s.",b);
            break;
    case 4: printf("\nEnter Your First String: ");
            scanf("%s",a);
            printf("\nEnter Your Second String: ");
            scanf("%s",b);
            i=0;j=0;
            while(a[i] != '\0'){
            i++;}
            while(b[j] != '\0'){
            a[i] = b[j];
            j++;    
            i++;    }
            printf("Concatenated String Is %s.",a);
            break;
    case 5: printf("\nEnter Your First String: ");
            scanf("%s",a);
            while(a[l] != '\0'){
            l++;  }
            printf("\nEnter Your Second String: ");
            scanf("%s",b);
            while(b[y] != '\0'){
            y++;  }
            if(l>y){
            printf("First String Is Greater Than Second String.");   }
            else if(l<y){
            printf("Second String Is Greater Than First String.");   }
            else printf("Both Strings Are Equal In Length.");
            break;
    case 6: printf("Enter The String You Want To Check: ");
            scanf("%s",a);
            while(a[l] != '\0'){
            l++;   }
            for(i=0,j=l-1;i<l/2;i++,j--){
            if(a[i] != a[j]){
            x = 1;
            break;
            }}
            if(x == 0){
            printf("The Entered String Is A Pallindrome String.");}
            else 
            { printf("The Entered String Is Not A Pallindrome String.");
            }
    case 7: printf("Enter Your String :");
            scanf("%s",a);
            while(a[y] != '\0'){
            if(a[y] >=65 && a[y]<= 90){
            b[y] = a[y] + 32 ;   }
            else {
            b[y] = a[y]; }
            y++;
            }
            b[y]= '\0';
            printf("Your String After Conversion Is %s.",b);
            break; 
    case 8: printf("Enter Your String :");
            scanf("%s",a);
            while(a[y] != '\0'){
            if(a[y] >=92 && a[y]<= 122){
            b[y] = a[y] - 32 ;   }
            else {
            b[y] = a[y]; }
            y++;
            }
            b[y]= '\0';
            printf("Your String After Conversion Is %s.",b);
            break; } 
            
            
    
            
    
    return 0;
    
    
}


















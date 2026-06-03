// #include<stdio.h>
// #include<string.h>
// int main(){
//WORDS COUNT
//    int x=1,len;
//    char me[30];
//    printf("Enter Your String : ");
//    fgets(me,30,stdin);
//    for(len=0;me[len]!='\0';len++){
//    if(me[len]==' '){
//    x++;  } }
//    printf("Total Words Are %d.",x);
//    printf("\nAnd Total Letters Are %d.",len-x);


//REPLACING A CHARACTER IN A STRING(BY CHARACTER )
//      char a[20],chara,repl; 
//       printf("Enter Your String : ");
//       fgets(a,20,stdin);
//       printf("Enter The Character You want To Replace : ");
//       scanf(" %c",&chara);
//       printf("Enter The New Character : ");
//       scanf(" %c",&repl);
//       printf("\nOriginal String Is %s.\n",a);
//       for(int i=0;a[i]!='\0';i++){
//       if(a[i]==chara){
//       a[i]=repl;  }  }
//       printf("String After Replacement Is %s.",a);
      
//REPLACING A CHARACTER IN A STRING(BY POSITION )
   //   char a[20],repl;
   //   int pos; 
   //    printf("Enter Your String : ");
   //    fgets(a,20,stdin);
   //    printf("Enter The Position Of Character You want To Replace : ");
   //    scanf(" %d",&pos);
   //    printf("Enter The New Character : ");
   //    scanf(" %c",&repl);
   //    printf("\nOriginal String Is %s.\n",a);
   //    for(int i=0;a[i]!='\0';i++){
   //    if((i+1)==pos){
   //    a[i]=repl;  }  }
   //    printf("String After Replacement Is %s.",a);


   //TAKING INPUT UPTO WHICH USER DOESN'T ENTER 'ENTER KEY' .
   // char a[100],ch;
   // int x=0;
   // printf("Enter Your String : ");
   // while((ch = getchar()) !='\n' && x<99){
   // a[x++]=ch; }
   // a[x]='\0';
   // printf("Entered String Is %s.",a);


   //DELETING STRING ELEMENT(BY CHARACTER)
   // char a[20],del,b[20];
   // int q=0;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Character You Want To Delete : ");
   // scanf("%c",&del);
   // for(int i=0;i<strlen(a);i++){
   // if(a[i]!=del){
   // b[q++]=a[i];   }   }
   // b[q]='\0' ;
   // printf("String After Deletion Is %s.",b);


   //DELETING STRING ELEMENT(BY POSITION)
   // char a[20],b[20];
   // int pos,q=0;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Position Of Character You Want To Delete : ");
   // scanf("%d",&pos);
   // for(int i=0;i<strlen(a);i++){
   // if((i+1)!=(pos)){
   // b[q++]=a[i];   }   }
   // b[q]='\0' ;
   // printf("String After Deletion Is %s.",b);


   //ADDING ELEMENT IN STRING(BY POSITION)
   // char a[20],b[21],ch;
   // int pos,q=0;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Character You Want To Add : ");
   // scanf(" %c",&ch);
   // printf("Enter The Position Of Character At Which You Want To Add : ");
   // scanf("%d",&pos);
   // int x=(strlen(a)+1) ;
   // if(pos<x){
   // for(int i=0;i<strlen(a);i++){
   // if(i==(pos- 1)){
   // b[q++]=ch; }
   // b[q++]=a[i]; }
   // b[q]='\0' ;
   // printf("String After Addition Is %s.\n",b); }
   // else {  printf("Invalid Position.\n");   }


   //COUNTING CAPITAL AND SMALL LETTER WITHOUT USING ASCII VALUE
   // int cap=0,sam=0;
   // char a[10];
   // printf("Enter Your String : ");
   // scanf("%s",a);
   // for(int i=0;i<strlen(a);i++){
   // if(a[i]>='A' && a[i]<='Z'){
   // cap++; }
   //  if(a[i]>='a' && a[i]<='z'){
   // sam++; }  }
   // printf("There Are Total %d Capital Letters And %d Small Letters.",cap,sam);
   

   //PRINTING PATTERN OF ENTERED STRING 
   // char a[10];
   // printf("Enter Your String : ");
   // scanf("%s",a);
   // for(int i=0;i<strlen(a);i++){
   // for(int j=0;j<=i;j++){
   // // printf("%c  ",a[i]);
   // printf("%c  ",a[j]);}
   // printf("\n");  }


   //DELETING A WORD FROM ENTERED STRING
   // char a[20],b[20],c[20];
   // int q=0;
   // printf("Enter Original String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Word You Want To Delete : ");
   // scanf(" %s",b);
   // for(int i=0;i<strlen(a);i++){
   // if(strstr(a+i,b) == a+i){   //IT REPRESENT A POINTER.
   // i += strlen(b);
   // printf("String Found.\n");     }     //IF YOU WANT TO DELETE ONLY WORD USE STRLEN(B)-1 AND IF WANT TO DELETE SPACE SIMULTANEOUSLY THEN KEEP IT.
   // else {                        // NOTE : STRSTR FUNCTION RETURNS NULL CHARACTER[FALSE] IF THE SUBSTRING NOT FOUND.
   // c[q++]=a[i];  }  }            // OTHERWISE IF FOUND , IT WILL RETURNS A POINTER TO THE FIRST CHARACTER OF THE FIRST OCCURRENCE 
   // c[q]='\0';                    // OF THE SUBSTRING WITHIN THE STRING.
   // printf("Final String Is ");                    
   // for(int i=0;i<strlen(c);i++){
   // printf("%c",c[i]);   }
   // printf("\n");
   // //printf("Final String Is %s.",c);


   //JOINING STRING USING LIBRARY FUNCTION
   // char a[20],b[20],c[40]="miss ";
   // printf("Enter Strings : ");
   // scanf("%s%s",a,b);
   // printf("Entered Strings Are %s and %s.\n",a,b);
   // printf("Strcat(a,b) = %s.\n",strcat(a,b));
   // printf("Strncat(c,a,10) = %s.\n",strncat(c,a,10));


   //SEARCHING A CHARACTER.
   // char a[20],ch;
   // int x=0;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Character You Want To Find : ");
   // scanf(" %c",&ch);
   // for(int i=0;i<strlen(a);i++){
   // if(a[i]==ch){
   // x=i+1;
   // break;  } }
   // if(x==0){
   // printf("Character Not Found,\n");  }
   // else  { printf("\n[%c] Character Found At %d Position.",ch,x);   }


   //SEARCHING A WORD.
   // char a[20],b[10];
   // int space=1,x=0;
   // printf("Enter String : ");
   // fgets(a,20,stdin);
   // printf("Enter The Word You Want To Search : ");
   // scanf(" %s",b);
   // for(int i=0;i<strlen(a);i++){
   // if(a[i]== ' '){
   // space++;  }
   // if(strstr(a+i,b) == a+i){
   // x=space;
   // break;  }  }
   // if(x!=0) {
   // printf("'%s' Word Found At %d Position.\n",b,space); } 
   // else printf("Word Not Found.");


   //ARRANGING THE STRING IN ALPHABETICAL ORDER
   // char a[20],x;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // for(int i=0;i<strlen(a);i++){
   // for(int j=i+1;j<strlen(a);j++){
   // if(a[i]>a[j]){
   // x=a[i];
   // a[i]=a[j];
   // a[j]=x;    }    }    }
   // printf("String After Operation Is %s.",a);


   //WORD'S LETTER IS REPEATING HOW MANY TIMES  ?
   // char a[20];
   // int x;
   // printf("Enter Your String : ");
   // fgets(a,20,stdin);
   // for(int i=0;i<strlen(a);i++){
   // x=0;
   // for(int j=0;j<strlen(a);j++){
   // if(a[i]==a[j]){
   // x++;   }     }
   // printf("%c Character  Is Repeating %d Times.\n",a[i],x);       }


   //PALLINDROME STRING
  //  char a[20];
  //  printf("Enter Your String : ");
 //  1]   
   // fgets(a,20,stdin);
   // int l=strlen(a)-1,x;
   // for(int i=0;i<l/2;i++,l--){    //NOTE : IF USING FGETS SUBTRACT 1 AS IT NOT TAKE NEW LINE. THIS IS NOT THE CASE OF SCANF.
   // if(a[i]!=a[l-1]){
   // x=1;
   // printf("Entered String Is Not A Pallindrome String.");   
   // break;   }    }
   // if(x==0){
   // printf("Entered String Is A Pallindrome String.");    }
//  2]
   // scanf("%s",a);
   // int l=strlen(a),x;
   // for(int i=0;i<=l/2;i++,l--){    //NOTE : IF USING FGETS SUBTRACT 1 AS IT NOT TAKE NEW LINE. THIS IS NOT THE CASE OF SCANF.
   // if(a[i]!=a[l-1]){
   // x=1;
   // printf("Entered String Is Not A Pallindrome String.");   
   // break;   }    }
   // if(x==0){
   // printf("Entered String Is A Pallindrome String.");    }
  // return 0;  }


//ANAGRAMS : HAVING SAME NO. OF LETTERS AS WELL AS SAME LETTERS BUT IN SUFFLED MANNER
// #include<stdio.h>
// #include<string.h>

// int areAnagrams(char str1[], char str2[]) {
// int freq1[26] = {0}, freq2[26] = {0};

// for (int i = 0; str1[i] != '\0'; i++) {
//   if (str1[i] >= 'a' && str1[i] <= 'z')
//   freq1[str1[i] - 'a']++;  }

// for (int i = 0; str2[i] != '\0'; i++) {
//   if (str2[i] >= 'a' && str2[i] <= 'z')
//   freq2[str2[i] - 'a']++;  }

// for (int i = 0; i < 26; i++) {
//   if (freq1[i] != freq2[i])
//   return 0; } // Not anagrams

//   return 1;  }// Anagrams

// int main() {
//   char str1[100], str2[100];

// printf("Enter the first string: ");
// fgets(str1, sizeof(str1), stdin);
// printf("Enter the second string: ");
// fgets(str2, sizeof(str2), stdin);

// if (areAnagrams(str1, str2))
//   printf("%s and %s are anagrams.\n", str1, str2);
// else
//   printf("%s and %s are not anagrams.\n", str1, str2);
// return 0;  }
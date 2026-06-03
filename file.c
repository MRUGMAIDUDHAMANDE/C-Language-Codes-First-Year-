// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","r");
//     if(fptr==NULL){
//     printf("File Does not Exist."); }
//     else {
//     fclose(fptr); }
//     return 0;  }

// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("Text.txt","w");
//     if(fptr==NULL){
//     printf("File Does not Exist."); }
//     else {
//     fclose(fptr); }
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","r");
//     char ch;
//     for(int i=0;i<18;i++){
//     fscanf(fptr,"%c",&ch);
//     printf("\nChar Is %c.",ch); }
//     fclose(fptr); 
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","r");
//     int ch;
//     for(int i=0;i<3;i++){
//     fscanf(fptr,"%d",&ch);
//     printf("\nDigit Is %d.",ch); }
//     fclose(fptr); 
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","w");
//     fprintf(fptr,"%c",'m');
//     fprintf(fptr,"%c",'r');
//     fprintf(fptr,"%c",'u');
//     fprintf(fptr,"%c",'g');
//     fprintf(fptr,"%c",'u');
    
//     fclose(fptr); 
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","r");
//     printf("%c\n",fgetc(fptr));
//     printf("%c\n",fgetc(fptr));
//     printf("%c\n",fgetc(fptr));
//     printf("%c\n",fgetc(fptr));
//     printf("%c\n",fgetc(fptr));

    
//     fclose(fptr); 
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
    
//     fptr = fopen("textfile.txt","w");
//     fputc('M',fptr);
//     fputc('r',fptr);
//     fputc('u',fptr);
//     fputc('g',fptr);
//     fputc('u',fptr);
//     fclose(fptr); 
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","r");
//     char ch;
//     ch = fgetc(fptr);
//     while(ch!=EOF) {   //EOF IS END OF FILE
//     printf("%c",ch);
//     ch = fgetc(fptr); }
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("Studentinfo.txt","w");
//     char name[100];
//     int age;
//     float cgpa;
//     printf("Enter Your Name : ");
//     scanf("%s",name);
//     printf("Enter Your Age : ");
//     scanf("%d",&age);
//     printf("Enter Your CGPA : ");
//     scanf("%f",&cgpa);
//     fprintf(fptr,"Name Is %s.\n",name);
//     fprintf(fptr,"Age is %d.\n",age);
//     fprintf(fptr,"CGPA Is %0.2f.",cgpa);
//     fclose(fptr);
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("textfile.txt","w");
//     int n;
//     printf("Enter Number : ");
//     scanf("%d",&n);
//     for(int i=1;i<=n;i=i+2){
//     fprintf(fptr,"Odd Numbers Are : %2d.\n",i);
//     }
    
//     fclose(fptr);
//     return 0;  }


// #include<stdio.h>
// int main() {
//     FILE *fptr;
//     fptr = fopen("Text.txt","r");
//     int a;
//     fscanf(fptr,"%d",&a);
//     int b;
//     fscanf(fptr,"%d",&b);
//     fclose(fptr);
//     fptr = fopen("Text.txt","w");
//     fprintf(fptr,"Addition Is %d.",a+b);
//     fclose(fptr);
//     return 0;  }

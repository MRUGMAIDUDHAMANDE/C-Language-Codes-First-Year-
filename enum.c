// Enums in C can be used in various situations to improve code readability and maintainability.
// Here are some common use cases for enums:

// 1. *Representing Options or States:*
//    Enums are commonly used to represent different options or states in a program. 
//    For example, you might use an enum to represent different colors, days of the week, error codes, or menu options.

//    enum Color { RED, GREEN, BLUE };
//    enum Day { MONDAY, TUESDAY, WEDNESDAY, /* ... */ };
   

// 2. *Switch Statements:*
//    Enums work well with switch statements, providing a cleaner and more understandable alternative to using integer constants.

//    switch(myColor) {
//        case RED:
//            // Code for red
//            break;
//        case GREEN:
//            // Code for green
//            break;
//        case BLUE:
//            // Code for blue
//            break;
//        default:
//            // Code for other cases
//            break;
//    }
   

// 3. *Flags and Bitmasking:*
//    Enums can be used in combination with bitwise operations to represent flags or options that can be combined.

//    enum Permissions {
//        READ = 1,
//        WRITE = 2,
//        EXECUTE = 4
//    };

//    // Using bitwise OR to combine permissions
//    int userPermissions = READ | WRITE;
   

// 4. *Improving Code Readability:*
//    Enumerations make the code more self-explanatory. 
//    Instead of using numeric constants directly, using enums provides descriptive names.

//    c
//    int status = ERROR_CODE;  // Less clear
//    enum Status { SUCCESS, FAILURE };
//    enum Status status = FAILURE;  // More readable
   

// 5. *Defining Constants:*
//    Enums are a way to define named constants, 
//    which can make the code more maintainable and reduce the likelihood of errors.

//    enum Constants {
//        PI = 3.14159,
//        SPEED_OF_LIGHT = 299792458
//    };
   

// By using enums in these ways, you can enhance the clarity and maintainability of your C code. 
// Enums are particularly useful when dealing with a finite set of related values or states.

//ENUM EXAMPLE
// #include <stdio.h>
// enum Numbers {a=0,b,c,d,e} ;    //IF YOU ARE ASSIGNING NUMERICAL VALUE TO ENUM VARIABLE THEN YOU CANNOT STORE
// int main() {                    //CHARACTER OR ANY OTHER.LIKE IT IN THIS, 0(NUMBER) ASSIGNED SO YOU CAN'T STORECHARACTER IN CAP
//    enum Numbers cap, capa;      //AND CAPA.
//    printf("Enter : ");
//    scanf("%d",&cap);
//    printf("\nEnter : ");
//    scanf("%d",&capa);
//    int x = cap + capa + 97;
//    char p;
//    p= (char)x ;
//    printf("%c",x);

//     return 0;
// }


//1]
// #include<stdio.h>
// enum days {sun=1,mon,tues,wed,thurs,fri,sat};
// int main(){
//     enum days today;
//     printf("Enter Number : ");
//     scanf("%d",&today);
//     switch(today){
//     case sun : printf("Sunday.");
//                break;
//     case mon : printf("Monday.");
//                break;
//     case tues : printf("Tuesday.");
//                break;
//     case wed : printf("Wednesday.");
//                break;
//     case thurs : printf("Thursday.");
//                break;
//     case fri : printf("Friday.");
//                break;
//     case sat : printf("Saturday.");
//                break;
//     default :  printf("Invalid Choice.");  }
//     return 0; }

//2]
// #include<stdio.h>
// enum days {sun=1,mon,tues,wed,thurs,fri,sat};
// int main(){
//     enum days d1 , d2;
//     d1=mon;
//     d2=sat;
//     int d=d2 - d1;
//     printf("Days Between Day1 And Day2 Is %d.\n",d);
//     if(d1>d2){
//     printf("Day2 Comes Before Day1.");   }
//     else {
//     printf("Day1 Comes Before Day2.");   }
//     return 0; }



    

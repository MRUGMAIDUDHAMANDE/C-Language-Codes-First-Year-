//STRUCTURE NAMUNA 🤣🤣🤣
// #include<stdio.h>
// struct myself {
//     int age;
//     char dob[10];
// }me;
// int main(){
//     printf("Enter Age And DOB : ");
//     scanf("%d%s",&me.age,&me.dob);
//     printf("Age : %d.\nDOB Is %s.",me.age,me.dob);
//     return 0;
// }

//GLOBAL STRUCTURE EXAMPLE
// #include<stdio.h>
// struct myself {
//     int age;
//     char dob[10];
// };
// struct myself me;
// int main(){
//     struct myself mee;
//     printf("Enter Age And DOB [1] : ");
//     scanf("%d%s",&me.age,&me.dob);
//     printf("Enter Age And DOB [2] : ");
//     scanf("%d%s",&mee.age,&mee.dob);
//     printf("Age : %d.\nDOB Is %s.\n",me.age,me.dob);
//     printf("Age : %d.\nDOB Is %s.",mee.age,mee.dob);
//     return 0;
// }


//VICHITRA PRANI
// #include<stdio.h>
// struct {
// int x,y;  } 
// a,b  = {1,2};              // If you're looking for a more concise way to assign values to multiple variables in C, 
// int main(){                // you might consider using a compound literal or a designated initializer. 

//  printf("\n1] %d And %d.\n2] %d And %d.",a.x,a.y,b.x,b.y);    }


//NESTED STRUCTURE EXAMPLE
// #include<stdio.h>
// struct detail{
//     int age,mark;  };
// struct student{
//     int class;             //This is useful for organizing and representing complex relationships between different pieces of data.
//     struct detail s1;  };  //IT IS VERY USEFUL AS IT STORE INFORMATION IN ORDERLY MANNER.
// int main(){                //FOR MORE UNDERSTANDING, SEARCH USES OF NESTED STRUCTURE ON CHATGPT.
//     struct student c;
//     printf("Enter Your Class , Age And Mark : ");
//     scanf("%d%d%d",&(c.class),&(c.s1.age),&(c.s1.mark));
//     printf("Entered Details Are : \n1]Class : %d.\n2]Age : %d.\n3]Mark : %d.",(c.class),(c.s1.age),(c.s1.mark));
// }


//APNE DUM SE
// #include<stdio.h>
// #include<string.h>
// struct MEMBER  {
//   char nav[10][20];
// };
// struct home  {
//   int member;
//   struct MEMBER name;
// };
// int main ()
// {
//   struct home me;
//   printf ("Enter Total Number Of Family Member : ");
//   scanf ("%d", &me.member);
//   for (int i = 0; i < me.member; i++)
//   {
//       printf ("Enter Name Of %d] Member : ", i + 1);
//       scanf ("%s", me.name.nav[i]);
//   }
//   printf ("Entered Names Are :\n");
//   printf ("Total : %d.\n", me.member);
//   for (int i = 0; i < me.member; i++)  {
//   printf ("%d] %s.\n", i + 1, me.name.nav[i]);   }

//   return 0;   }


//DIFFERENCE BETWEEN STRUCTURE AND UNION :
// #include<stdio.h>
// #include<string.h>
// struct myself1 {
//     int age1;
//     char dob1[10];
// }me;
// union myself2 {
//     int age2;
//     char dob2[10];
// }mee;
// int main(){
//     printf("Size Of Structure Is : %d.\nSize Of Union Is : %d.\n",sizeof(struct myself1),sizeof(union myself2));
//     me.age1 = 12;
//     mee.age2 = 13;
//     strcpy(me.dob1,"23/32");

//     printf("Age : %d.\nDOB Is %s.\n",me.age1,me.dob1);
//     printf("Age : %d.",mee.age2);
//     strcpy(mee.dob2,"63/30");
//     printf("\nDOB Is %s.",mee.dob2);
//     return 0; }
 //NOTE : FOR UNION IT IS NOT POSSIBLE TO INPUT ALL PARAMETERS AND PRiNT IT AS IT SHARES LOCATION AND IT'S SIZE IS 
 //DETERMINED BY LARGEST MEMBER. SO YOU CAN INPUT ONE, PRINTF ONE THEN 2ND THEN THIRD.
 //ALSO IN THIS YOU CAN NOT INPUT THE STRING IN A REGULAR WAY THUS HERE STRCPY IS USED.[LIKE CHAR A[5]="HELLO"].


#include<stdio.h>
#include<conio.h>
int main()
{
	char op;
	float a,b,res;
	printf("Enter The Value Of a And b:\n");
	scanf("%f%f",&a,&b);
	printf("Select An Operator [+,-,/,*,%] ::\n");
	fflush(stdin);
	scanf("%c",&op);  //OR WE CAN USE WHILE(getchar() ! = '\n');
	
	if(op == '+'){
	    res = a+b;
		printf("The Sum Of Given Number Is %f.\n",res);
	}
	else if(op == '-'){ res = a-b;
		printf("The Subtraction Of Given Number Is %f.\n",res);
	}
	else if(op == '/'){ res = a/b; printf("The Divide Of Given Number Is %f.\n",res);}
	else if(op == '*'){ res = a*b;
		printf("The Multiply Of Given Number Is %f.\n",res);
	}
	else if(op == '%'){ 
		double res = (int)a % (int)b;
		printf("The Remainder After Diving First Number By Second Number Is %ld.\n",res);
	}
	else printf("\nSorry! Calculation is Out Of Range.");
	printf("\a");
	return 0;
}
		
//Purpose of fflush(stdin):
//The fflush(stdin) function is not a standard C library function, and its behavior is implementation-dependent. In your code, it's likely used as an attempt to clear the input buffer (stdin) from any leftover characters or newline characters that might be present after previous inputs. This is because, when you use scanf to read numeric values, it leaves the newline character ('\n') in the input buffer, which can cause issues when you try to read a character.
//What Happens If You Don't Use fflush(stdin):
//If you don't use fflush(stdin) or some alternative method to clear the input buffer, here's what might happen:
//When you prompt the user to enter the operator character, the program might not wait for user input and immediately take the newline character ('\n') from the buffer as the operator.
//This can result in the program skipping the operator input step, and you won't have a chance to provide the operator.
//The behavior can be unpredictable, and it may vary depending on the compiler and system. In some cases, it might work as expected, but in others, it may not.


//1.getchar(): This is a standard C library function that reads a single character from the standard input (in this case, it reads characters from the keyboard).

//2.!= '\n': This part of the code checks if the character read by getchar() is not equal to the newline character '\n'. The newline character is typically entered when the user presses the Enter key, indicating the end of a line of input.

//3.while (...): This is a while loop that continues to execute as long as the condition inside the parentheses is true. In this case, it continues to execute as long as getchar() does not read a newline character.


//An input buffer, also known as an input stream or input queue, is an area in computer memory where data from an input device, such as a keyboard or a file, is temporarily stored before it is processed by a program. 
//In the context of your code, the input buffer is used to store the characters entered by the user via the keyboard.


//So, in summary, the input buffer is a mechanism used to temporarily store user input, and in this code, clearing the input buffer is necessary to ensure correct input processing.

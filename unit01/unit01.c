//c files have the extension .c

//#include is used to teach the compiler about new functions

#include <stdio.h> // standard input and output h for header file.
//stdio.h is a header (.h) file for the standard input output (stdio) library 

// a line starting with double forward slash will be ignored by the compiler
//this is how we can add notes/comments to our code

/* start a block of comments using forward slash and * 

*/

int main() {   // the main function is the start point for our application 
    //define a local variable named "a"
    //assign the value 9 to the variable a by using the assignment operator "="
    int a = 9;
    int b = 7;
    int c;

    
    printf("\n\n\n");
    printf("Hello ECE1310. \n");
    printf("This is Fall 2025 \n\n\n");

    c = a + b;

    return 0;
}   // red dots are called break points.

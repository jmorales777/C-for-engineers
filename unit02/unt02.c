#include <stdio.h>


int max = 100;

//functions like this main function here have:
// -- a return type (in our case an integer)
// -- a name (in our case "main")
// -- arguments (not given in this case) that are in between round parenthesis
// -- a function body in between curly brackets 
int main() {
    // we can define multiple variables of the same type in the same line
    // these are local variables that will only be visible within the main function
    long long aL, bL, cL;
    unsigned int a, b, c;
    short aa;
    //from ASCII table we know that 82 is printed as "R" if referenced as character
    char myC = 82;

    float myR;
    double myD;

    int size = 0;

    size = sizeof(a);
    size = sizeof(aL);
    size = sizeof(myC);
    size = sizeof(float);
    size = sizeof(myD);


    a = 6;
    //%d - print as integer
    printf("myC is equal to [%d]\n", myC);
    // %c - print as a character
    printf("myC is equal to [%c]\n", myC);
    // %c print as a character 
    printf("myC is equal to [0x%x]\n", myC);
    //%f print as float 
     printf("myC is equal to [%f]", myC);
     printf("myC is equal to [%.2f]", myC);
    //%lf print as double
     printf("myC is equal to [%lF]", myC);
    return 0;
}
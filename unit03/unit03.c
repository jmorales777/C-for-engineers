#include <stdio.h>
#include <stdbool.h>

//C AND C++ are case sensitive (it means that TRUE, True and true are not the same thing)
// define happens before the compilation starts and it executes a search and replace
#define TRUE 1 // search for TRUE in the code and replace with 1
#define FALSE 0 
// Class #3 Unit 2.1
// Arrays and loops

//*********************Seminar 1 could have a lots of arrays like count to 5 */

// C keywords:
// int, main, short, char, return, include, double, float, long 
// you can not use keywrds as names for your variable or functions
int main () {
    bool q = false, p = true; 
    int a[10]; // array has 10 "boxes" from 0 to 9
    int b[] = {1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024, 2048, 4096}; // array has as many spaces as stored in {}
    // characters in C use single quotes 
    char c[] = {82, 'R', '\0'};
    // C uses double quotes for strings
    // for strings C will automatically add an end string character '\0'
    char d[] = "ABCDEFGHRR";

    a[0] = 7;
    a[5] = 10;

    int size = sizeof(a) / sizeof(a[0]);


    int ix = 0;
    while(ix < size) {
        a[ix] = ix * 2;
        ix = ix + 1;
    }

    for(int j = 0; j < size; j = j +1){
        a[j] = j * 5;
    }

    int k = 0;
    for(; k < size; ){
        a[k] = k * 10;
        k = k + 1;
    }

    ix = 9;
    do {
        a[ix] = ix * 2;   
    }
    while (ix < 5);

    // operators
    // assingment operator, takes the rhs and assignes it to the lhs
    ix = 8;
    // addition, substraction, multiplication and division
    // don't divide by '0'
    ix = 8/2;
    // pre incremetn/decrement
    ++ix; // is the same as ix = ix + 1
    --ix; // is the same as ix = ix - 1
    // post increment/decrement
    ix++; // is the same as: int temp = ix + 1; ............; ix = temp;
    ix--; // is the same as: int temp = ix - 1; ............; ix = temp;

    // mod operator (the left over after dividing b[5] to b[3])
    a[2] = b[5] % b[3];

    int x = 8, y = 5, z = 2;

    z ^= 3; // is the same as: z = z^3
    x += y; // is the same as: x = x+y
    x >>= 3; // shift right operator, shifts the z value by 2 positions to the right. (same as divide by 2)
    x <<= 3; // shift left operator shifts the x value by 2 positions to the left. (same as multiplying by 2 3 times)

    z = x && y; // operate on bits, apply AND to each position between x and y



    z = (x > y); //"x > y" will return 1 if x if larger than y and 0 otherwise
    z = (x <= y); // "x <= y" will return 1 if x if smaller or equal to y and 0 otherwise
    z = (x == y);
    z = (x != y);

    printf("\n\nFirst element in a [] is = %d\n", a[0]);   //\n adds new line
    printf("\n\nTo print a string we use %s", d);
    printf("\n\nc looks like %s", c);

    return 0;

}
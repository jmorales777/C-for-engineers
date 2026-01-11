#include <stdio.h>

// a function that will receive 2 arguments and return the max between those 2 arguments
int maxVV(int x, int y) {
    int result = -1;
    if(x > y){
        result = x;
    } else {
        result = y;
    }

    return result;
}

int maxV(int x, int y) {
    if(x > y) {
        return x;
    }
    return y;
}

// void means it resturns nothing
void printName(int studentID){
    switch (studentID) 
    {
    case 5:
        printf("\n Liviu");
        break;
    case 1:
        printf("\nAlonso");
        break;
    case 2:
        printf("\nFrancis");
        break;
    default:
        printf("\nGuest");
        break;
    }

    return;
}

int max(int x, int y) {
    // "? : " is an operator that has 3 operands 
    //"(01) ? (02) : (03)"
    //where 01 is the condition to be cheked 
    // 02 is the result of this operator if 01 is true 
    // 03 is the result of this operator if 01 is false
    return (x > y) ? x : y;
}

int main() {
    int a = 9, b = 11;

    int result = max(a, b);
    int resultV = maxV(a, b);
    int resultVV = maxVV (a, b);

    printName(5);
    printf("\n\n MAX = %d, MAXV = %d, MAXVV = %d \n\n", result, resultV, resultVV);

    return 0;
}
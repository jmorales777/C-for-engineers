#include <stdio.h>
// create a function that receives 3 arguments and prints them in ascending order.

void printAscending(int a, int b, int c) {
    if((a < b) && (a < c)){
        printf("%d" , a);
        if (b > c)
            printf(" %d %d", b, c);
        else
            printf(" %d %d", c, b);
    }
    //add case when b is min
    //add case when c is min
}

int main() {
    printAscending(4, 40000, 400)
    return 0;
}
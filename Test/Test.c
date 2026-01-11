#include <stdio.h>

int compareFunct(int a, int b){
    if (a == b){
        return 0;

    }else if (a > b){
        return -1;

    }else {
        return 1;
    }
}

main (){
    int x = 10, y= 20;

    printf("compare integers (%d, %d) = %d\n", x, y, compareFunct(x,y));

    return 0;
}

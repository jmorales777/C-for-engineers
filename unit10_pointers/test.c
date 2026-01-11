#include <stdio.h>

void swapBad(int a, int b){
    int temp = a;
    a = b;
    b = temp;
}

int swap(int* pA, int* pB) {
    int temp = *pA;
    *pA = *pB
    *pB = temp;
    return 5;
}

int main() {
    int j;
    int i = 4;
    int* pInt = &i;

    printf("\n\nthe value of i = %d\n\n", i);
    printf("\n\nthe address of i = %x\n\n", &i);
    printf("\n\nthe address of i = %x\n\n", pInt);
    

    pInt = &j;

    printf("\n\nthe address of i = %x\n\n", pInt);

    *pInt = i + 2;
    printf("\n\nthe value of j = %x\n\n", j);

    swapBad(i, j);

    int result = swap(&i, &j);

    return 0;
}
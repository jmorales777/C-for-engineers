#include <stdlib.h>

typedef struct _node {
    char n;
    int id;
    //....
}Node;

//malloc(size) will allocate size number of bytes in the .heap
//and return the address for this allocation or NULL if it fails

//free(address) will reelase the memory from the "address"

int main() {
    int a = 6;
    int* pA = &a;
    Node n0;
    Node* n1 = NULL;
    Node* n2 = NULL;

    pA = malloc(sizeof(int));
    *pA = 14;

    n0.id = 9000;
    n0.n = 'A';

    n1 = &n0;
    
    (*n1).id = 7708;
    n1->id = 4567;

    n2 = malloc(sizeof(Node));
    n2->id = n1->id + 1;
    n2->n = n1->n + 1;

    free(n2);
    free(pA);
    pA = NULL;
    return 0;
}

//LINKED LIST FOR QUIZ/SEMINAR 3
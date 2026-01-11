#include <stdio.h>  // used for printf
#include <stdlib.h> // used for malloc and free

typedef struct _node {
    char name;
    int id;
    struct _node* next;
} NodeT;

typedef struct _LinkedList {
    int count;
    NodeT* root;
} LinkedListT;

LinkedListT* create_list() {
    LinkedListT* ll = malloc(sizeof(LinkedListT));
    ll->count = 0;
    ll->root = NULL;
    return ll;
}

NodeT* create_node(char name, int id) {
    NodeT* result = malloc(sizeof(NodeT));
    result->id = id;
    result->name = name;
    result->next = NULL;
    return result;
}

void enqueue(LinkedListT* l, NodeT* n) {
    if(l == NULL) return;
    if(n == NULL) return;

    if(l->root == NULL) {
        l->root = n;
        l->count = 1;
        return;
    }

    NodeT* last = l->root;
    while (last->next != NULL)
    {
        last = last->next;
    }

    last->next = n;
    ++l->count;
}

NodeT* dequeue(LinkedListT* q){
    if(q == NULL) return NULL;
    if(q->root == NULL) return NULL;

    --q->count;
    NodeT* result = q->root;
    q->root = result->next; // q->root->next
    
    result->next = NULL;
    return result;
}

int main() {
    LinkedListT* ll = create_list();
    NodeT* nodeA = create_node('A', 4);
    NodeT* nodeB = create_node('B', 16);
    NodeT* nodeC = create_node('C', 64);

    ll->count = 3;
    ll->root = nodeA;

    nodeA->next = nodeB;
    nodeB->next = nodeC;

    NodeT* n = dequeue(ll);
    ++n->id;
    enqueue(ll, n);

    n = dequeue(ll);
    free(n);
    n = NULL;

    enqueue(ll, create_node('D', 20));

    NodeT* nodeF = NULL;
    nodeF = create_node('F', 7);
    enqueue(ll, nodeF);

    nodeA = NULL;
    nodeB = NULL;
    nodeC = NULL;

    n = dequeue(ll);
    ++n->id;
    enqueue(ll, n);

    nodeA = dequeue(ll);
    nodeB = dequeue(ll);
    nodeC = dequeue(ll);
    nodeF = dequeue(ll);
    n = dequeue(ll);

    enqueue(ll, nodeB);
    enqueue(ll, nodeC);
    enqueue(ll, nodeA);
    enqueue(ll, nodeF);
    enqueue(ll, n);
    
    return 1;
}
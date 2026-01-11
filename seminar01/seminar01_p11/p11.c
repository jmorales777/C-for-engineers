// create a function that receives 2 arrays (a and b) and the size 
//(same size for both arrays) and prints the difference between each element.
//print (a[0] - b[0]) print(a[1] - b[1]).....

void printDif(int c[], int d[], int size) {
    for(int i = 0; i < size; ++i) {
        printf("\n a[%d] - b[%d] = %d", i, i, a[i] - b[i]);
    }
}

int main() {
    int A[] = {12, 12, 14, 15};
    int B[] = {1, 2, 9, -10};
    printDif(A, B, 4);
    return 0;
}
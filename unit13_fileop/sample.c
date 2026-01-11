#include <stdio.h>

int main() {
    FILE* fd = NULL; //pointer with space 0
    //fd = fopen("test.txt", "w");
    fd = fopen("test.txt", "a");

    fputs("L0: ECE1310 Fall 2025\n", fd);
    fputs("L1: -----------------\n", fd);

    for(int i = 0; i < 10; i++)
        fprintf(fd, "i = %d\t", i);

    fclose(fd);
    /************************/
    fd = fopen("test.txt", "r");
    char text[100];
    int position = 0;

    while(fgets(text, 100, fd) != NULL) {
        printf("\nP%d: %s", position, text);
        fgetpos(fd, (fpos_t*)(&position));
        
    }
        

   // fgets(text, 100, fd);
    //printf("\nI read: %s", text);

    fclose(fd);
    return 0;
}
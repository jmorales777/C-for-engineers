#include <stdio.h>

int main() {
    FILE *fd = NULL;
    int count = 0;
    char c;
    char input;

    printf("Enter a character to count: ");
    scanf("%c", &input);

    fd = fopen("gpl.txt", "r");

    while ((c = fgetc(fd)) != EOF) {
        if (c == input || c == input + 32 || c == input - 32) {   
            count++;
        }
    }

    fclose(fd);
    printf("The character '%c' (both uppercase and lowercase) appears %d times in gpl.txt\n", input, count);

        return 0;
}
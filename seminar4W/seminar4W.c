#include <stdio.h>
#include <string.h>

int main() {
    FILE *fd = fopen("gpl.txt", "r");

    char word[100];     
    char input[100];   
    int count = 0;

    printf("Enter the word to count: ");
    scanf("%s", input);   

    for (int i = 0; input[i] != '\0'; i++) {
        if (input[i] >= 'A' && input[i] <= 'Z') {
            input[i] = input[i] + 32;  
        }
    }

    while (fscanf(fd, "%s", word) == 1) {
        for (int i = 0; word[i] != '\0'; i++) {
            if (word[i] >= 'A' && word[i] <= 'Z') {
                word[i] = word[i] + 32;
            }
        }

        if (strcmp(word, input) == 0) {
            count++;
        }
    }

    printf("The word '%s' (with or without capital letters) appears %d times in gpl.txt\n", input, count);

    fclose(fd);
    return 0;
}
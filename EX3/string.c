#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {

    char text[100];
    int i;
    int alphabets = 0;
    int digits = 0;
    int special = 0;

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    
    for (i = 0; text[i] != '\0'; i++) {

        if (isalpha(text[i])) {

            alphabets++;

        }

        else if (isdigit(text[i])) {

            digits++;

        }

        else if (ispunct(text[i])) {

            special++;

        }
    }

    printf("\nAlphabets: %d\n", alphabets);
    printf("Digits: %d\n", digits);
    printf("Special characters: %d\n", special);

    return 0;
}

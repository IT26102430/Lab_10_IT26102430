#include <stdio.h>
#include <string.h>

int countWord(char words[][50], int n, char search[]) {

    int i;
    int count = 0;

    for (i = 0; i < n; i++) {

        if (strcmp(*(words + i), search) == 0) {

            count++;
        }
    }

    return count;
}

int main() {

    char words[10][50];
    char search[50];
    int n, i, result;

    printf("How many words do you want to enter? ");
    scanf("%d", &n);

    if (n < 1 || n > 10) {

        printf("Please enter a number between 1 and 10.\n");
        return 0;
    }

    
    for (i = 0; i < n; i++) {

        printf("Enter word %d: ", i + 1);
        scanf("%49s", words[i]);
    }

    printf("\nEnter the word you want to search: ");
    scanf("%49s", search);

    result = countWord(words, n, search);

    printf("The word '%s' appears %d times.\n", search, result);

    return 0;
}

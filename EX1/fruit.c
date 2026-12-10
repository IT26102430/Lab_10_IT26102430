#include <stdio.h>
#include <string.h>

int main(void) {

    char fruits[3][30];
    char temp[30];
    int i, j;

    
    for (i = 0; i < 3; i++) {
        printf("Enter fruit %d: ", i + 1);
        scanf("%29s", fruits[i]);
    }

    
    for (i = 0; i < 2; i++) {

        for (j = 0; j < 2 - i; j++) {

            if (strcmp(fruits[j], fruits[j + 1]) > 0) {

                strcpy(temp, fruits[j]);
                strcpy(fruits[j], fruits[j + 1]);
                strcpy(fruits[j + 1], temp);
            }
        }
    }

    
    printf("\n Fruits in alphabetical order:\n");

    for (i = 0; i < 3; i++) {

        printf("%s\n", fruits[i]);
    }

    return 0;
}

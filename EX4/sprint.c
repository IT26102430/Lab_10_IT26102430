#include <stdio.h>
#include <string.h>

int main() {

    char lines[100][200];
    char output[250];
    int count = 0;
    int i;

    printf("Enter your lines of text.\n");
    printf("Press Enter on an empty line to finish.\n\n");

    
    while (count < 100) {

        printf("Line %d: ", count + 1);

        fgets(lines[count], sizeof(lines[count]), stdin);

        lines[count][strcspn(lines[count], "\n")] = '\0';

        if (strlen(lines[count]) == 0) {

            break;

        }

        count++;

    }

    
    printf("\nYour numbered list:\n");

    for (i = 0; i < count; i++) {

        sprintf(output, "%d. %s", i + 1, lines[i]);
        printf("%s\n", output);
    }

    return 0;
}

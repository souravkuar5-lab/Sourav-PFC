#include <stdio.h>
#include <string.h>

int main() {
    char text[100], mirror[100];
    int index, size;
    int check = 1;

    printf("Enter any string: ");
    scanf("%s", text);

    size = strlen(text);

    // Creating reverse string
    for (index = 0; index < size; index++) {
        mirror[index] = text[size - index - 1];
    }
    mirror[size] = '\0';

    // Comparing original and reverse string
    for (index = 0; index < size; index++) {
        if (text[index] != mirror[index]) {
            check = 0;
            break;
        }
    }

    printf("\nInput String: %s", text);
    printf("\nReverse String: %s", mirror);

    if (check == 1)
        printf("\nOutput: Given string is Palindrome.");
    else
        printf("\nOutput: Given string is NOT Palindrome.");

    return 0;
}

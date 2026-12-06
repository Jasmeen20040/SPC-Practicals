#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

/* Function to reverse a string in-place (standard C compatible) */
void reverseString(char str[]) {
    int len = strlen(str);
    int i, j;
    char temp;
    for (i = 0, j = len - 1; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

int main() {
    int choice;
    char str1[MAX_LEN];
    char str2[MAX_LEN];
    char tempStr[MAX_LEN];
    int result;

    do {
       
        printf("1. Find Length of a String (strlen)\n");
        printf("2. Copy a String (strcpy)\n");
        printf("3. Concatenate Two Strings (strcat)\n");
        printf("4. Compare Two Strings (strcmp)\n");
        printf("5. Reverse a String (strrev)\n");
        printf("6. Exit\n");
       
        printf("Enter your choice (1-6): ");
        if (scanf("%d", &choice) != 1) {
            break;
        }

        switch (choice) {
            case 1:
                printf("\n--- Find Length of String ---\n");
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Original String: \"%s\"\n", str1);
                printf("Calculated Length (strlen): %zu characters\n", strlen(str1));
                break;

            case 2:
                printf("\n--- Copy String ---\n");
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(str2, str1);
                printf("Source String     : \"%s\"\n", str1);
                printf("Copied Destination: \"%s\"\n", str2);
                break;

            case 3:
                printf("\n--- Concatenate Strings ---\n");
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                printf("Before Concatenation: str1 = \"%s\", str2 = \"%s\"\n", str1, str2);
                strcat(str1, str2);
                printf("After Concatenation : str1 = \"%s\"\n", str1);
                break;

            case 4:
                printf("\n--- Compare Two Strings ---\n");
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                result = strcmp(str1, str2);
                printf("Comparison result (strcmp): %d\n", result);
                if (result == 0) {
                    printf("Result: Both strings are exactly EQUAL.\n");
                } else if (result < 0) {
                    printf("Result: String 1 is lexicographically SMALLER than String 2.\n");
                } else {
                    printf("Result: String 1 is lexicographically GREATER than String 2.\n");
                }
                break;

            case 5:
                printf("\n--- Reverse String ---\n");
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]", str1);
                strcpy(tempStr, str1);
                reverseString(tempStr);
                printf("Original String: \"%s\"\n", str1);
                printf("Reversed String: \"%s\"\n", tempStr);
                break;

            case 6:
                printf("\nExiting the program. Thank you!\n");
                break;

            default:
                printf("\nInvalid selection! Please enter a valid option between 1 and 6.\n");
                break;
        }
    } while (choice != 6);

    return 0;
}

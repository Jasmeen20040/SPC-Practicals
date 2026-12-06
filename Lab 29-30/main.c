#include <stdio.h>

int main() {
    int choice;
    char ch;
    int num;

    printf("===================================================\n");
    printf("         Switch-Case Decision Making in C          \n");
    printf("===================================================\n");
    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative, or Zero\n");
    printf("===================================================\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("\nEnter an alphabet: ");
            scanf(" %c", &ch);

            switch (ch) {
                case 'a':
                case 'e':
                case 'i':
                case 'o':
                case 'u':
                case 'A':
                case 'E':
                case 'I':
                case 'O':
                case 'U':
                    printf("\nResult: '%c' is a Vowel.\n", ch);
                    break;
                default:
                    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                        printf("\nResult: '%c' is a Consonant.\n", ch);
                    } else {
                        printf("\nResult: '%c' is not an alphabet letter.\n", ch);
                    }
                    break;
            }
            break;

        case 2:
            printf("\nEnter an integer: ");
            scanf("%d", &num);

            switch (num > 0) {
                case 1:
                    printf("\nResult: %d is Positive.\n", num);
                    break;
                case 0:
                    switch (num < 0) {
                        case 1:
                            printf("\nResult: %d is Negative.\n", num);
                            break;
                        case 0:
                            printf("\nResult: The number is Zero.\n");
                            break;
                    }
                    break;
            }
            break;

        default:
            printf("\nInvalid choice! Please select 1 or 2.\n");
            break;
    }

    return 0;
}

#include <stdio.h>

/* Global variable definition used to demonstrate 'extern' */
int globalCounter = 100;

/* Function to demonstrate 'auto' storage class (Local Scope & Stack Lifetime) */
void demonstrateAuto() {
    printf("\n--- 1. Auto Storage Class Demonstration ---\n");
    auto int num = 10; /* 'auto' is the default for local variables */
    printf("Inside demonstrateAuto: num = %d\n", num);
    num += 5;
    printf("After increment inside function: num = %d\n", num);
    printf("Memory is destroyed once the function execution ends.\n");
}

/* Function to demonstrate 'static' storage class (Local Scope & Program Lifetime) */
void demonstrateStatic() {
    static int staticCounter = 1; /* Initialized only once */
    int regularCounter = 1;       /* Re-initialized on every function call */

    printf("Call count -> Static Counter: %d | Regular (Auto) Counter: %d\n", staticCounter, regularCounter);

    staticCounter++;
    regularCounter++;
}

/* Function to demonstrate 'register' storage class (CPU Register Hint) */
void demonstrateRegister() {
    printf("\n--- 3. Register Storage Class Demonstration ---\n");
    register int i; /* Request CPU register allocation for quick loop access */
    long long sum = 0;

    for (i = 1; i <= 5; i++) {
        sum += i;
    }
    printf("Sum of first 5 numbers computed using register loop counter 'i': %lld\n", sum);
    printf("Note: Memory address of register variable cannot be accessed using '&'.\n");
}

/* Function to demonstrate 'extern' storage class (Global Scope Linkage) */
void demonstrateExtern() {
    printf("\n--- 4. Extern Storage Class Demonstration ---\n");
    /* Informs the compiler that globalCounter is defined outside this local block */
    extern int globalCounter;
    printf("Global variable accessed using 'extern': globalCounter = %d\n", globalCounter);
    globalCounter += 50;
    printf("Modified globalCounter inside function: globalCounter = %d\n", globalCounter);
}

int main() {
    int choice;

    do {
        printf("\n=======================================================\n");
        printf("    SPC Lab 41-42: C Storage Classes Demonstration     \n");
        printf("=======================================================\n");
        printf("1. Demonstrate 'auto' Storage Class\n");
        printf("2. Demonstrate 'static' Storage Class (Persistence)\n");
        printf("3. Demonstrate 'register' Storage Class\n");
        printf("4. Demonstrate 'extern' Storage Class\n");
        printf("5. Run All Demonstrations\n");
        printf("6. Exit\n");
        printf("-------------------------------------------------------\n");
        printf("Enter your choice (1-6): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                demonstrateAuto();
                break;

            case 2:
                printf("\n--- 2. Static Storage Class Demonstration ---\n");
                printf("Calling demonstrateStatic() 3 consecutive times:\n");
                demonstrateStatic();
                demonstrateStatic();
                demonstrateStatic();
                printf("Notice how staticCounter preserves its value across calls!\n");
                break;

            case 3:
                demonstrateRegister();
                break;

            case 4:
                demonstrateExtern();
                printf("Value of globalCounter in main() after function call: %d\n", globalCounter);
                break;

            case 5:
                demonstrateAuto();

                printf("\n--- 2. Static Storage Class Demonstration ---\n");
                demonstrateStatic();
                demonstrateStatic();
                demonstrateStatic();

                demonstrateRegister();
                demonstrateExtern();
                break;

            case 6:
                printf("\nExiting Lab 41-42 program. Goodbye!\n");
                break;

            default:
                printf("\nInvalid choice! Please select an option between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}

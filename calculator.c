#include <stdio.h>

/* Throw away leftover characters after bad input */
static void clear_input(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

/* Ask for a number; returns 1 on success, 0 on bad input */
static int read_number(const char *prompt, double *out) {
    printf("%s", prompt);
    if (scanf("%lf", out) != 1) {
        clear_input();
        return 0;
    }
    return 1;
}

int main(void) {
    int choice = 0;
    double a, b;

    while (1) {
        printf("\n--- Basic Calculator ---\n");
        printf("1. Addition\n");
        printf("2. Multiplication\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            if (feof(stdin)) {
                break;
            }
            printf("Invalid input. Please enter 1, 2 or 3.\n");
            clear_input();
            continue;
        }

        if (choice == 3) {
            printf("Goodbye!\n");
            break;
        }

        if (choice != 1 && choice != 2) {
            printf("Invalid choice. Please enter 1, 2 or 3.\n");
            continue;
        }

        if (!read_number("Enter first number: ", &a) ||
            !read_number("Enter second number: ", &b)) {
            printf("That's not a valid number. Try again.\n");
            continue;
        }

        if (choice == 1) {
            printf("Result: %.2f + %.2f = %.2f\n", a, b, a + b);
        } else {
            printf("Result: %.2f * %.2f = %.2f\n", a, b, a * b);
        }
    }

    return 0;
}

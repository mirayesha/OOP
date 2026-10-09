#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Expense {
    char *description;
    float amount;
};

int main() {
    struct Expense *expenses = NULL;  // Dynamic array
    int count = 0;
    int choice;
    float total = 0.0;

    do {
        printf("\n    Daily Expense Tracker    \n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Show Total\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: {
                // Increase array size by 1
                expenses = realloc(expenses, (count + 1) * sizeof(struct Expense));
                if (expenses == NULL) {
                    printf("Memory allocation failed.\n");
                    return 1;
                }

                char buffer[100];
                printf("Enter description: ");
                getchar(); // clear newline from buffer
                fgets(buffer, sizeof(buffer), stdin);
                buffer[strcspn(buffer, "\n")] = 0;

                // Allocate exact memory for description
                expenses[count].description = malloc(strlen(buffer) + 1);
                strcpy(expenses[count].description, buffer);

                printf("Enter amount: ");
                scanf("%f", &expenses[count].amount);

                total += expenses[count].amount;
                count++;
                printf("Expense added!\n");
                break;
            }

            case 2:
                if (count == 0) {
                    printf("No expenses recorded.\n");
                } else {
                    printf("\n--- Expense List ---\n");
                    for (int i = 0; i < count; i++) {
                        printf("%d. %-20s Rs. %.2f\n", i + 1, expenses[i].description, expenses[i].amount);
                    }
                }
                break;

            case 3:
                printf("Total Expenses: Rs. %.2f\n", total);
                break;

            case 4:
                printf("Goodbye!\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while(choice != 4);

    // Free allocated memory
    for (int i = 0; i < count; i++) {
        free(expenses[i].description);
    }
    free(expenses);

    return 0;
}

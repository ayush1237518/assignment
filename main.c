#include <stdio.h>
#include "mylib.h"
#include "arraylib.h"


int main() {
    int mainChoice;

    do {
        printf("\n========= MAIN MENU =========\n");
        printf("1. Number Functions (Armstrong, Adams, Prime Palindrome)\n");
        printf("2. Array Functions (Find Max, Min, Sort, etc.)\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &mainChoice);

        if (mainChoice == 1) {
            int choice, num;
            do {
                printf("\n===== NUMBER MENU =====\n");
                printf("1. Check Armstrong Number\n");
                printf("2. Check Adams Number\n");
                printf("3. Check Prime Palindrome\n");
                printf("4. Back to Main Menu\n");
                printf("Enter your choice: ");
                scanf("%d", &choice);

                if (choice == 4) break;

                printf("Enter a number: ");
                scanf("%d", &num);

                switch (choice) {
                    case 1:
                        printf(isArmstrong(num) ? "%d is Armstrong.\n" : "%d is NOT Armstrong.\n", num);
                        break;
                    case 2:
                        printf(isAdams(num) ? "%d is Adams.\n" : "%d is NOT Adams.\n", num);
                        break;
                    case 3:
                        printf(isPrimePalindrome(num) ? "%d is Prime Palindrome.\n" : "%d is NOT Prime Palindrome.\n", num);
                        break;
                    default:
                        printf("Invalid choice!\n");
                }
            } while (choice != 4);
        }

        else if (mainChoice == 2) {
            int n, value;
            printf("Enter number of elements: ");
            scanf("%d", &n);
            int arr[n];
            printf("Enter %d elements:\n", n);
            for (int i = 0; i < n; i++)
                scanf("%d", &arr[i]);

            displayArray(arr, n);
            printf("Max element index: %d\n", findMaxIndex(arr, n));
            printf("Min element index: %d\n", findMinIndex(arr, n));
            printf("Average: %.2f\n", findAverage(arr, n));
            
            sortArray(arr, n);
            printf("Sorted array:\n");
            displayArray(arr, n);

            reverseArray(arr, n);
            printf("Reversed array:\n");
            displayArray(arr, n);

            printf("Enter value to search: ");
            scanf("%d", &value);
            int idx = linearSearch(arr, n, value);
            if (idx != -1)
                printf("%d found at index %d\n", value, idx);
            else
                printf("%d not found in array\n", value);
        }

        else if (mainChoice != 3) {
            printf("Invalid choice! Please select 1–3.\n");
        }

    } while (mainChoice != 3);

    printf("Exiting program. Goodbye!\n");
    return 0;
}

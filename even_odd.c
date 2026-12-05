//C Programming:
//Write a complete C program using a user-defined function or array that takes N integers from the user, separates the even and odd numbers, and displays their respective sums.


#include <stdio.h>

void separateEvenOdd(int arr[], int n) {
    int i, evenSum = 0, oddSum = 0;

    printf("\nEven numbers: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            evenSum = evenSum + arr[i];
        }
    }

    printf("\nOdd numbers: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            oddSum = oddSum + arr[i];
        }
    }

    printf("\nSum of even numbers = %d", evenSum);
    printf("\nSum of odd numbers = %d", oddSum);
}

int main() {
    int arr[100], n, i;

    printf("Enter how many numbers (N): ");
    scanf("%d", &n);

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    separateEvenOdd(arr, n);

    return 0;
}
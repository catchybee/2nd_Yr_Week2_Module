/*A librarian receives book serial numbers one by one and wants to place each new book in the correct 
position. 
Write a program using Insertion Sort to arrange book numbers. */
#include <stdio.h>

int main() {
    int n, i, j, t;
    int a[100];
    printf("Enter the value of N: ");
    scanf("%d", &n);
    printf("Enter %d integers: ", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 1; i < n; i++) {
        t = a[i];
        j = i - 1;
        while(j >= 0 && a[j] > t) {
            a[j + 1] = a[j];
            j = j - 1;
        }

        a[j + 1] = t;
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
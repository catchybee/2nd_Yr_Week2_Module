/*A gaming club wants to rank players based on scores from lowest to highest. 
Write a program using Selection Sort. */
#include <stdio.h>

int main() {
    int n, i, j, k, t;
    int a[100];
    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("Enter %d integers: ", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    for(i = 0; i < n - 1; i++) {
        k = i;
        for(j = i + 1; j < n; j++) {
            if(a[j] < a[k]) {
                k = j;
            }
        }
        t = a[k];
        a[k] = a[i];
        a[i] = t;
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
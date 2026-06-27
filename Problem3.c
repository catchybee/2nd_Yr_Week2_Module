/*Problem Statement 
A teacher wants to arrange students exam scores in ascending order to prepare the result sheet. 
Write a program using Bubble Sort. */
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
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - i - 1; j++) {
            if(a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    printf("Sorted array: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
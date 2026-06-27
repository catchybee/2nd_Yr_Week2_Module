/*Your class teacher has a list of student roll numbers stored in the order they registered. 
Since the list is unsorted, you need t find whether a particular student roll number exists. 
Write a program to search for the given roll number using Linear Search.o*/
#include <stdio.h>

int main() {
    int a[1000], i, x, n;
    int c = 0;

    printf("How many roll numbers do you want to enter: ");
    scanf("%d", &n);

    printf("Enter the roll numbers:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the roll number you want to search: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++) {
        if(a[i] == x) {
            c = 1;
            printf("Found at index %d\n", i);
            break;
        }
    }

    if(c == 0) {
        printf("Not found");
    }

    return 0;
}
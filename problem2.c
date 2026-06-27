/*Problem 2 - An online store keeps product IDs sorted in ascending order.
 A customer wants to know whether a particular product exists in inventory. 
Write a program to search the product using Binary Search.*/
#include <stdio.h>
int main() {
    int a[1000], i, n, x;
    int l, h, m;
    int c = 0;
    printf("enter the number of products");
    scanf("%d", &n);
    printf("enter product id");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("enter the product you want to search");
    scanf("%d", &x);
    l = 0;
    h = n - 1;
    while(l <= h) {
        m = (l + h) / 2;
        if(a[m] == x) {
            c = 1;
            break;
        }
        else if(a[m] < x) {
            l = m + 1;
        }
        else {
            h = m - 1;
        }
    }
    if(c == 1) {
        printf("Product Available");
    }
    else {
        printf("Product Not Available");
    }
    return 0;
}
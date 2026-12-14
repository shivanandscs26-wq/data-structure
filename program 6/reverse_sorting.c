#include <stdio.h>

void reverse(int a[], int n) {
    int i, temp;
    for (i = 0; i < n / 2; i++) {
        temp = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = temp;
    }
}
void sort(int a[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) {
                temp = a[j]; a[j] = a[j + 1]; a[j + 1] = temp;
            }
}
void display(int a[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}
int main(void) {
    int n, i, a[50];
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) return 1;
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) if (scanf("%d", &a[i]) != 1) return 1;
    printf("\nOriginal array:\n"); display(a, n);
    reverse(a, n);
    printf("\nArray after reversing:\n"); display(a, n);
    sort(a, n);
    printf("\nArray after sorting in ascending order:\n"); display(a, n);
    return 0;
}

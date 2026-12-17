#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Enter array size: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    // Sort array in ascending order
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(a[i] > a[j]) {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    // Rearrange elements
    int left = 0, right = n - 1;

    printf("Rearranged array: ");

    while(left <= right) {
        printf("%d ", a[left]);
        left++;

        if(left <= right) {
            printf("%d ", a[right]);
            right--;
        }
    }

    return 0;
}
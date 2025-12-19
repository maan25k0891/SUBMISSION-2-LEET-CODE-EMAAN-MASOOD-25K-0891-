#include <stdio.h>

void moveZeroes(int nums[], int size) {
    int k = 0;
    int i;

    for (i = 0; i < size; i++) {
        if (nums[i] != 0) {
            nums[k] = nums[i];
            k++;
        }
    }

    while (k < size) {
        nums[k] = 0;
        k++;
    }
}

int main() {
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    moveZeroes(nums, n);
    printf("Array after moving zeros to the end: ");
    for (i = 0; i < n; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}


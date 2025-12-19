#include <stdio.h>

int removeDuplicates(int nums[], int size) {
    if (size == 0)
        return 0;

    int k = 1;
	int i;  

    for (i = 1; i < size; i++) {
        if (nums[i] != nums[k - 1]) {
            nums[k] = nums[i];
            k++;
        }
    }

    return k;
}

int main() {
    int i, n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter elements (sorted): ");
    for (i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int k = removeDuplicates(nums, n);

    printf("Number of unique elements (k): %d\n", k);
    printf("Array after removing duplicates: ");
    for (i = 0; i < k; i++) {
        printf("%d ", nums[i]);
    }

    return 0;
}



#include <stdio.h>

int main(void)
{
    int n;
    int arr[100];

    // Read the number of elements
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    // Check the valid range of n
    if (n < 1 || n > 100) {
        return 0;
    }

    // Read the sorted array
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the target value
    int target;
    scanf("%d", &target);

    // Initialize binary search boundaries
    int left = 0;
    int right = n - 1;
    int ans = -1;

    // Binary search
    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target) {
            ans = mid;
            break;
        }
        else if (arr[mid] < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    // Output the result
    printf("%d\n", ans);

    return 0;
}

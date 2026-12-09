
#include <limits.h>

double findMedianSortedArrays(int* nums1, int nums1Size,
                              int* nums2, int nums2Size) {
    if (nums1Size > nums2Size)
        return findMedianSortedArrays(nums2, nums2Size,
                                      nums1, nums1Size);

    int m = nums1Size, n = nums2Size;
    int low = 0, high = m;

    while (low <= high) {
        int i = (low + high) / 2;
        int j = (m + n + 1) / 2 - i;

        int l1 = (i == 0) ? INT_MIN : nums1[i - 1];
        int r1 = (i == m) ? INT_MAX : nums1[i];

        int l2 = (j == 0) ? INT_MIN : nums2[j - 1];
        int r2 = (j == n) ? INT_MAX : nums2[j];

        if (l1 <= r2 && l2 <= r1) {
            if ((m + n) % 2 == 0)
                return ((double)(l1 > l2 ? l1 : l2) +
                        (r1 < r2 ? r1 : r2)) / 2.0;

            return l1 > l2 ? l1 : l2;
        }

        if (l1 > r2)
            high = i - 1;
        else
            low = i + 1;
    }

    return 0.0;
}

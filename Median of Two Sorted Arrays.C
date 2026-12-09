double findMedianSortedArrays(int* nums1, int nums1Size,
                              int* nums2, int nums2Size) {
    int *a = nums1, *b = nums2;
    int m = nums1Size, n = nums2Size;

    if(m > n) {
        a = nums2;
        b = nums1;
        m = nums2Size;
        n = nums1Size;
    }

    int low = 0, high = m;

    while(low <= high) {
        int i = (low + high) / 2;
        int j = (m + n + 1) / 2 - i;

        int l1 = (i == 0) ? INT_MIN : a[i-1];
        int r1 = (i == m) ? INT_MAX : a[i];

        int l2 = (j == 0) ? INT_MIN : b[j-1];
        int r2 = (j == n) ? INT_MAX : b[j];

        if(l1 <= r2 && l2 <= r1) {
            if((m+n) % 2)
                return (l1 > l2) ? l1 : l2;

            return ((double)((l1 > l2) ? l1 : l2) +
                    (double)((r1 < r2) ? r1 : r2)) / 2.0;
        }
        else if(l1 > r2)
            high = i - 1;
        else
            low = i + 1;
    }

    return 0.0;
}

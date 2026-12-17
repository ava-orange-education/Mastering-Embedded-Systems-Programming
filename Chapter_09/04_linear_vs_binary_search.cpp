// O(n): checks every element in the worst case
int linearSearch(const int* data, int n, int target) {
    for (int i = 0; i < n; ++i) {
        if (data[i] == target) return i;
    }
    return -1;
}

// O(log n): halves the search space on every step
int binarySearch(const int* data, int n, int target) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (data[mid] == target) return mid;
        if (data[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

const char* isMinHeap(int A[], int N) {
    // Only non-leaf nodes (indices 0 up to (N - 2) / 2) have children
    for (int i = 0; i <= (N - 2) / 2; i++) {
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        // If left child exists and is smaller than parent, min-heap property fails
        if (left < N && A[i] > A[left]) {
            return "No";
        }

        // If right child exists and is smaller than parent, min-heap property fails
        if (right < N && A[i] > A[right]) {
            return "No";
        }
    }

    return "Yes";
}

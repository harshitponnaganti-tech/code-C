#include <stdio.h>
#include <stdlib.h>

static int largest_rectangle_in_histogram(const int *heights, int m) {
    int *stack = (int *)malloc((size_t)(m + 1) * sizeof(int));
    if (!stack) {
        return 0;
    }

    int top = -1;
    int max_area = 0;

    for (int i = 0; i <= m; i++) {
        int curr_h = (i == m) ? 0 : heights[i];

        while (top >= 0 && heights[stack[top]] >= curr_h) {
            int h = heights[stack[top--]];
            int left_boundary = (top >= 0) ? stack[top] : -1;
            int width = i - left_boundary - 1;
            int area = h * width;
            if (area > max_area) {
                max_area = area;
            }
        }

        stack[++top] = i;
    }

    free(stack);
    return max_area;
}

int main(void) {
    int n, m;
    if (scanf("%d %d", &n, &m) != 2) {
        return 0;
    }

    int *heights = (int *)calloc((size_t)m, sizeof(int));
    if (!heights) {
        return 0;
    }

    int ans = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int val;
            if (scanf("%d", &val) != 1) {
                val = 0;
            }
            if (val == 1) {
                heights[j] += 1;
            } else {
                heights[j] = 0;
            }
        }

        int row_max = largest_rectangle_in_histogram(heights, m);
        if (row_max > ans) {
            ans = row_max;
        }
    }

    printf("%d\n", ans);

    free(heights);
    return 0;
}

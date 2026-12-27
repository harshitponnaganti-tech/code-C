#include <stdlib.h>
#include <string.h>

int global_N = 0;

int compareBoards(const void* a, const void* b) {
    char* const* boardA = *(char* const* const*)a;
    char* const* boardB = *(char* const* const*)b;

    for (int i = 0; i < global_N; i++) {
        int cmp = strcmp(boardA[i], boardB[i]);
        if (cmp != 0) {
            return cmp;
        }
    }
    return 0;
}

static void backtrack(
    int row,
    int N,
    int* cols,
    int* diag1,
    int* diag2,
    char** board,
    char**** results,
    int* capacity,
    int* returnSize
) {
    if (row == N) {
        if (*returnSize == *capacity) {
            *capacity = (*capacity == 0) ? 16 : (*capacity * 2);
            *results = (char***)realloc(*results, (*capacity) * sizeof(char**));
        }

        char** solution = (char**)malloc(N * sizeof(char*));
        for (int i = 0; i < N; i++) {
            solution[i] = (char*)malloc((N + 1) * sizeof(char));
            memcpy(solution[i], board[i], N + 1);
        }

        (*results)[(*returnSize)++] = solution;
        return;
    }

    for (int col = 0; col < N; col++) {
        int d1 = row - col + (N - 1);
        int d2 = row + col;

        if (cols[col] || diag1[d1] || diag2[d2]) {
            continue;
        }

        board[row][col] = 'Q';
        cols[col] = 1;
        diag1[d1] = 1;
        diag2[d2] = 1;

        backtrack(row + 1, N, cols, diag1, diag2, board, results, capacity, returnSize);

        board[row][col] = '.';
        cols[col] = 0;
        diag1[d1] = 0;
        diag2[d2] = 0;
    }
}

char*** solveNQueens(int N, int* returnSize) {
    *returnSize = 0;
    if (N <= 0) {
        return NULL;
    }

    global_N = N;

    int capacity = 0;
    char*** results = NULL;

    int* cols = (int*)calloc(N, sizeof(int));
    int* diag1 = (int*)calloc(2 * N - 1, sizeof(int));
    int* diag2 = (int*)calloc(2 * N - 1, sizeof(int));

    char** board = (char**)malloc(N * sizeof(char*));
    for (int i = 0; i < N; i++) {
        board[i] = (char*)malloc((N + 1) * sizeof(char));
        memset(board[i], '.', N);
        board[i][N] = '\0';
    }

    backtrack(0, N, cols, diag1, diag2, board, &results, &capacity, returnSize);

    for (int i = 0; i < N; i++) {
        free(board[i]);
    }
    free(board);
    free(cols);
    free(diag1);
    free(diag2);

    return results;
}

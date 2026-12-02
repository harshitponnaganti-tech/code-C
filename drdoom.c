#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MOD 998244353

static int add_mod(int a, int b) {
    a += b;
    if (a >= MOD) a -= MOD;
    return a;
}

static void solve_case(int N, int K, const char *M, const char *Y) {
    /*
     * DP state for bit index i (0 = MSB, N - 1 = LSB):
     *   tight in {0, 1} : whether x[0..i-1] == M[0..i-1]
     *   has_prev in {0, 1} : whether i >= K (so x[i - K] exists)
     *   prev_bit in {0, 1} : value of x[i - K] when i >= K
     *   req_cur  in {0, 1, 2}: 2 = no forced value on x[i], 0/1 = forced bit value
     *
     * Total states per step = 2 * 2 * 2 * 3 = 24.
     */
    int dp[2][2][2][3];
    int next_dp[2][2][2][3];
    memset(dp, 0, sizeof(dp));

    int init_req = (K < N && Y[K] == '1') ? 1 : ((K < N && Y[K] == '0') ? 0 : 2);
    /* Wait: for i = 0, x[0] is compared against y[K] if K < N?
     * Let's check:
     * Left shift by K: ((x << K) & ((1<<N)-1)) has bit (p + K) equal to x[p] for p + K < N.
     * Right shift by K: (x >> K) has bit p equal to x[p - K] for p >= K.
     * So at output bit idx (0 <= idx < N):
     *   y[idx] = (idx + K < N ? x[idx + K] : 0) ^ (idx >= K ? x[idx - K] : 0).
     *
     * Rearranging for x[idx + K] when idx + K < N:
     *   x[idx + K] = y[idx] ^ (idx >= K ? x[idx - K] : 0).
     * When idx >= N - K (so idx + K >= N), left shift contributes 0:
     *   y[idx] = (idx >= K ? x[idx - K] : 0) => x[idx - K] = y[idx].
     */
    (void)init_req;

    /* For each bit position i from 0 to N - 1, let's determine what x[i] must satisfy:
     * 1) If i >= K, x[i] was already determined when processing index (i - K) via:
     *      x[i] = y[i - K] ^ (i >= 2*K ? x[i - 2*K] : 0).
     *    So if i >= K, x[i] is ALREADY fixed by earlier bits!
     * 2) If i < K, x[i] is a fresh leading bit of its chain (no earlier bit fixed it).
     *    If i + K < N, x[i] will determine x[i + K] = y[i] (since i < K, i - K < 0 so right shift is 0 at pos i).
     *    If i + K >= N (meaning N - K <= i < K), x[i] is at position (i + K) - K = i in right shift,
     *    so y[i] = x[i] => x[i] must equal y[i]!
     */
    memset(dp, 0, sizeof(dp));
    /* State: dp[tight][has_prev][prev_bit][forced_cur]
     * where forced_cur (0, 1, or 2=none) is the required value of x[i] at the current step i.
     */
    int f0 = 2;
    if (K >= N) {
        f0 = Y[0] - '0';
    }
    dp[1][0][0][f0] = 1;

    for (int i = 0; i < N; i++) {
        memset(next_dp, 0, sizeof(next_dp));
        int lim_bit = M[i] - '0';

        for (int tight = 0; tight < 2; tight++) {
            for (int hp = 0; hp < 2; hp++) {
                for (int pb = 0; pb < 2; pb++) {
                    for (int fc = 0; fc < 3; fc++) {
                        int ways = dp[tight][hp][pb][fc];
                        if (!ways) continue;

                        int max_b = tight ? lim_bit : 1;
                        for (int b = 0; b <= max_b; b++) {
                            if (fc != 2 && b != fc) continue;

                            int ntight = (tight && b == lim_bit) ? 1 : 0;

                            /* Determine forced value for x[i + 1] (next step) */
                            int next_fc = 2;
                            int next_idx = i + 1;
                            if (next_idx < N) {
                                if (next_idx >= K) {
                                    /* x[next_idx] is determined by y[next_idx - K] ^ (next_idx >= 2*K ? x[next_idx - 2*K] : 0).
                                     * Note that (next_idx - K) - K = i + 1 - 2*K.
                                     * If i + 1 >= 2*K, then x[i + 1 - 2*K] is available if we tracked it,
                                     * or even simpler: x[next_idx - K] is just `b` when next_idx - K == i!
                                     * Wait: next_idx - K == (i + 1) - K =

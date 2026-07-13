// Solve 2026-07-13

class LC_3756 {

    public int[] sumAndMultiply(String s, int[][] queries) {
        final long MOD = 1000000007L;
        int n = s.length();

        long[] prefixVal = new long[n + 1];
        int[] prefixLen = new int[n + 1];
        int[] prefixSum = new int[n + 1];
        long[] pow10 = new long[n + 1];
        pow10[0] = 1L;

        for (int i = 1; i <= n; i++) {
            int d = (int) (s.charAt(i - 1) - '0');

            prefixVal[i] = d == 0 ? prefixVal[i - 1] : (prefixVal[i - 1] * 10L + d) % MOD;
            prefixLen[i] = prefixLen[i - 1] + (d == 0 ? 0 : 1);
            prefixSum[i] = prefixSum[i - 1] + d;
            pow10[i] = pow10[i - 1] * 10L % MOD;
        }

        int[] answer = new int[queries.length];

        for (int q = 0; q < queries.length; q++) {
            int l = queries[q][0] + 1;
            int r = queries[q][1] + 1;

            int len = prefixLen[r] - prefixLen[l - 1];
            long val = (prefixVal[r] - prefixVal[l - 1] * pow10[len] % MOD + MOD) % MOD;
            int sum = prefixSum[r] - prefixSum[l - 1];

            answer[q] = (int) (val * sum % MOD);
        }

        return answer;
    }

}

// Solve 2026-08-04

class LC_2017 {

    public long gridGame(int[][] grid) {
        int n = grid[0].length;
        long[][] prefix = new long[2][n + 1];

        for (int i = 1; i <= n; i++) {
            prefix[0][i] = prefix[0][i - 1] + grid[0][i - 1];
            prefix[1][i] = prefix[1][i - 1] + grid[1][i - 1];
        }

        long minOfMax = Math.min(prefix[0][n] - prefix[0][1], prefix[1][n - 1]);

        for (int i = 2; i < n; i++) {
            minOfMax = Math.min(minOfMax, Math.max(prefix[0][n] - prefix[0][i], prefix[1][i - 1]));
        }

        return minOfMax;
    }

}

// Solve 2026-07-06

import java.util.*;

class LC_1301 {

    static final long MOD = 1000000007L;

    static int[] dx = {0, 1, 1};
    static int[] dy = {1, 1, 0};

    public int[] pathsWithMaxScore(List<String> board) {
        int n = board.size();
        boolean[][] visited = new boolean[n][n];
        int[][] maxScore = new int[n][n];
        long[][] pathCount = new long[n][n];
        visited[n - 1][n - 1] = true;
        pathCount[n - 1][n - 1] = 1L;

        for (int y = n - 2; y >= 0; y--) {
            char c = board.get(n - 1).charAt(y);

            if (c == 'X') continue;

            int v = (c == 'E' ? 0 : (int) (c - '0'));

            if (visited[n - 1][y + 1]) {
                visited[n - 1][y] = true;
                maxScore[n - 1][y] = maxScore[n - 1][y + 1] + v;
                pathCount[n - 1][y] = pathCount[n - 1][y + 1];
            }
        }

        for (int x = n - 2; x >= 0; x--) {
            char c = board.get(x).charAt(n - 1);

            if (c == 'X') continue;

            int v = (c == 'E' ? 0 : (int) (c - '0'));

            if (visited[x + 1][n - 1]) {
                visited[x][n - 1] = true;
                maxScore[x][n - 1] = maxScore[x + 1][n - 1] + v;
                pathCount[x][n - 1] = pathCount[x + 1][n - 1];
            }
        }

        for (int x = n - 2; x >= 0; x--) {
            for (int y = n - 2; y >= 0; y--) {
                char c = board.get(x).charAt(y);

                if (c == 'X') continue;

                int v = (c == 'E' ? 0 : (int) (c - '0'));

                for (int d = 0; d < 3; d++) {
                    int nx = x + dx[d];
                    int ny = y + dy[d];

                    if (visited[nx][ny]) {
                        visited[x][y] = true;
                        maxScore[x][y] = Math.max(maxScore[x][y], maxScore[nx][ny] + v);
                    }
                }

                if (!visited[x][y]) continue;

                for (int d = 0; d < 3; d++) {
                    int nx = x + dx[d];
                    int ny = y + dy[d];

                    if (visited[nx][ny] && maxScore[x][y] == maxScore[nx][ny] + v) {
                        pathCount[x][y] = (pathCount[x][y] + pathCount[nx][ny]) % MOD;
                    }
                }
            }
        }

        for (int x = 0; x < n; x++) {
            System.out.println(Arrays.toString(maxScore[x]));
        }

        for (int x = 0; x < n; x++) {
            System.out.println(Arrays.toString(pathCount[x]));
        }

        return new int[] {maxScore[0][0], (int) pathCount[0][0]};
    }

}

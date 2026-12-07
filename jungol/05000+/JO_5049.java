// Solve 2026-07-23

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class JO_5049 {

    public static void main(String[] args) throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine(), " ");
        int n = Integer.parseInt(st.nextToken());
        int m = Integer.parseInt(st.nextToken());
        int[][] board = new int[n + 1][m + 1];

        for (int x = 1; x <= n; x++) {
            st = new StringTokenizer(br.readLine(), " ");

            for (int y = 1; y <= m; y++) {
                board[x][y] = Integer.parseInt(st.nextToken());
            }
        }

        int[][] memo = new int[n + 1][m + 1];

        for (int x = 1; x <= n; x++) {
            for (int y = 1; y <= m; y++) {
                if (board[x][y] == 0) {
                    memo[x][y] = Math.max(memo[x][y - 1], memo[x - 1][y]);
                } else if (board[x][y] == 2) {
                    memo[x][y] = Math.max(memo[x][y - 1], memo[x - 1][y]) + 1;
                }
            }
        }

        System.out.println(memo[n][m]);
    }

}

// Solve 2026-07-15

class PG_68936_쿼드압축_후_개수_세기 {

    int[] recur(int len, int x, int y, int[][] arr) {
        if (len == 1) {
            return new int[] {arr[x][y], 1 - arr[x][y], arr[x][y]};
        }

        int half = len / 2;

        int[] lu = recur(half, x, y, arr);
        int[] ru = recur(half, x, y + half, arr);
        int[] ld = recur(half, x + half, y, arr);
        int[] rd = recur(half, x + half, y + half, arr);

        if (lu[0] == 1 && ru[0] == 1 && ld[0] == 1 && rd[0] == 1) {
            return new int[] {1, 0, 1};
        } else if (lu[0] == 0 && ru[0] == 0 && ld[0] == 0 && rd[0] == 0) {
            return new int[] {0, 1, 0};
        }

        int zeros = lu[1] + ru[1] + ld[1] + rd[1];
        int ones = lu[2] + ru[2] + ld[2] + rd[2];
        return new int[] {2, zeros, ones};
    }

    public int[] solution(int[][] arr) {
        int[] result = recur(arr.length, 0, 0, arr);
        return new int[] {result[1], result[2]};
    }

}

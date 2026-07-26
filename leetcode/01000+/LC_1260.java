// Solve 2026-07-21

import java.util.*;

class LC_1260 {

    public List<List<Integer>> shiftGrid(int[][] grid, int k) {
        int n = grid.length;
        int m = grid[0].length;
        int nm = n * m;
        k %= nm;

        List<List<Integer>> result = new ArrayList<>();

        for (int x = 0; x < n; x++) {
            result.add(new ArrayList<>());

            for (int y = 0; y < m; y++) {
                int nz = (x * m + y - k + nm) % nm;
                int nx = nz / m;
                int ny = nz % m;
                result.get(x).add(grid[nx][ny]);
            }
        }

        return result;
    }

}

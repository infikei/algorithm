// Solve 2026-07-13

import java.util.*;

class LC_1331_solution2 {

    public int[] arrayRankTransform(int[] arr) {
        int n = arr.length;
        int[] tmp = new int[n];

        for (int i = 0; i < n; i++) {
            tmp[i] = arr[i];
        }

        Arrays.sort(tmp);

        int[] rank = new int[n];

        for (int i = 1; i < n; i++) {
            rank[i] = rank[i - 1];

            if (tmp[i] != tmp[i - 1]) {
                rank[i]++;
            }
        }

        int[] result = new int[n];

        for (int i = 0; i < n; i++) {
            result[i] = rank[lowerBound(tmp, arr[i])] + 1;
        }

        return result;
    }

    int lowerBound(int[] arr, int v) {
        int low = 0;
        int high = arr.length;
        int mn = arr.length;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (mid == arr.length || arr[mid] >= v) {
                mn = Math.min(mn, mid);
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return mn;
    }

}

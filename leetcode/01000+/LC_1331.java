// Solve 2026-07-13

import java.util.*;

class LC_1331 {

    public int[] arrayRankTransform(int[] arr) {
        int n = arr.length;
        int[] result = new int[n];
        int[] uniqueSortedArr = getUniqueSortedArr(arr);

        for (int i = 0; i < n; i++) {
            result[i] = lowerBound(uniqueSortedArr, arr[i]) + 1;
        }

        return result;
    }

    int[] getUniqueSortedArr(int[] arr) {
        TreeSet<Integer> set = new TreeSet<>();

        for (int v : arr) {
            set.add(v);
        }

        int[] uniqueSortedArr = new int[set.size()];
        int i = 0;

        for (int v : set) {
            uniqueSortedArr[i] = v;
            i++;
        }

        return uniqueSortedArr;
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

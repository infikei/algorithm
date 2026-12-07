// Solve 2026-08-04

import java.util.*;

class LC_0628 {

    public int maximumProduct(int[] nums) {
        boolean hasZero = false;
        ArrayList<Integer> p = new ArrayList<>();
        ArrayList<Integer> n = new ArrayList<>();

        for (int num : nums) {
            if (num > 0) {
                p.add(num);
            } else if (num < 0) {
                n.add(num);
            } else {
                hasZero = true;
            }
        }

        Collections.sort(p);
        Collections.sort(n);

        int mx = -1000000000;

        if (hasZero) {
            mx = 0;
        }

        if (p.size() >= 3) {
            mx = Math.max(mx, p.get(p.size() - 3) * p.get(p.size() - 2) * p.get(p.size() - 1));
        }

        if (p.size() >= 2 && n.size() >= 1) {
            mx = Math.max(mx, p.get(0) * p.get(1) * n.get(n.size() - 1));
        }

        if (p.size() >= 1 && n.size() >= 2) {
            mx = Math.max(mx, p.get(p.size() - 1) * n.get(0) * n.get(1));
        }

        if (n.size() >= 3) {
            mx = Math.max(mx, n.get(n.size() - 3) * n.get(n.size() - 2) * n.get(n.size() - 1));
        }

        return mx;
    }

}

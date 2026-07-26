// Solve 2026-07-22

import java.util.*;

class LC_3499 {

    public int maxActiveSectionsAfterTrade(String s) {
        int n = s.length();
        int oneCnt = 0;
        ArrayList<Integer> zeroCntList = new ArrayList<>();
        int zeroCntTmp = 0;

        for (int i = 0; i < n; i++) {
            if (s.charAt(i) == '0') {
                zeroCntTmp++;
            } else {
                if (zeroCntTmp > 0) {
                    zeroCntList.add(zeroCntTmp);
                    zeroCntTmp = 0;
                }

                oneCnt++;
            }
        }

        if (zeroCntTmp > 0) {
            zeroCntList.add(zeroCntTmp);
            zeroCntTmp = 0;
        }

        int mx = oneCnt;

        for (int i = 1; i < zeroCntList.size(); i++) {
            mx = Math.max(mx, oneCnt + zeroCntList.get(i - 1) + zeroCntList.get(i));
        }

        return mx;
    }

}

// Solve 2026-07-15

import java.util.*;

class PG_12981_영어_끝말잇기 {

    public int[] solution(int n, String[] words) {
        TreeSet<String> set = new TreeSet<>();
        set.add(words[0]);

        for (int i = 1; i < words.length; i++) {
            if (words[i].charAt(0) != words[i - 1].charAt(words[i - 1].length() - 1) || set.contains(words[i])) {
                return new int[] {i % n + 1, i / n + 1};
            }

            set.add(words[i]);
        }

        return new int[] {0, 0};
    }

}

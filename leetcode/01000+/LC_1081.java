// Solve 2026-07-21

import java.util.*;

class LC_1081 {

    public String smallestSubsequence(String s) {
        int n = s.length();
        int[] suffix = new int[n];

        for (int i = n - 1; i >= 0; i--) {
            if (i < n - 1) {
                suffix[i] = suffix[i + 1];
            }

            int d = s.charAt(i) - 'a';
            suffix[i] |= (1 << d);
        }

        ArrayDeque<Character> stack = new ArrayDeque<>();
        boolean[] used = new boolean[26];

        for (int i = 0; i < n; i++) {
            char c = s.charAt(i);

            while (!used[c - 'a'] && !stack.isEmpty() && stack.peekLast() > c && (suffix[i] & (1 << (int) (stack.peekLast() - 'a'))) != 0) {
                used[stack.pollLast() - 'a'] = false;

            }

            if (!used[c - 'a']) {
                used[c - 'a'] = true;
                stack.addLast(c);
            }
        }

        StringBuilder sb = new StringBuilder();

        while (!stack.isEmpty()) {
            sb.append(stack.pollFirst());
        }

        return sb.toString();
    }

}

// Solve 2026-07-13

import java.util.*;

class PG_42628_이중우선순위큐 {

    public int[] solution(String[] operations) {
        PriorityQueue<Integer> maxPQ = new PriorityQueue<>((a, b) -> b - a);
        PriorityQueue<Integer> minPQ = new PriorityQueue<>();
        TreeMap<Integer, Integer> counter = new TreeMap<>();

        for (String op : operations) {
            char cmd = op.charAt(0);
            int val = Integer.parseInt(op.substring(2));

            if (cmd == 'I') {
                maxPQ.offer(val);
                minPQ.offer(val);
                counter.put(val, counter.getOrDefault(val, 0) + 1);
            } else if (val == 1) {
                if (!maxPQ.isEmpty()) {
                    int peek = maxPQ.poll();
                    counter.put(peek, counter.getOrDefault(peek, 0) - 1);
                }
            } else {
                if (!minPQ.isEmpty()) {
                    int peek = minPQ.poll();
                    counter.put(peek, counter.getOrDefault(peek, 0) - 1);
                }
            }

            while (!maxPQ.isEmpty() && counter.get(maxPQ.peek()) == 0) {
                maxPQ.poll();
            }

            while (!minPQ.isEmpty() && counter.get(minPQ.peek()) == 0) {
                minPQ.poll();
            }
        }

        if (minPQ.isEmpty()) {
            return new int[] {0, 0};
        }

        return new int[] {maxPQ.peek(), minPQ.peek()};
    }

}

// Solve 2026-07-13

import java.util.*;

class LC_2685 {

    public int countCompleteComponents(int n, int[][] edges) {
        ArrayList<ArrayList<Integer>> adj = new ArrayList<>();

        for (int u = 0; u < n; u++) {
            adj.add(new ArrayList<>());
        }

        for (int[] edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj.get(u).add(v);
            adj.get(v).add(u);
        }

        int completeComponentCount = 0;
        boolean[] visited = new boolean[n];

        for (int u = 0; u < n; u++) {
            if (!visited[u]) {                
                if (bfs(u, adj, visited)) {
                    completeComponentCount++;
                }
            }
        }

        return completeComponentCount;
    }

    boolean bfs(int u, ArrayList<ArrayList<Integer>> adj, boolean[] visited) {
        int vertexCount = 0;
        int edgeCount = 0;

        ArrayDeque<Integer> bfsQue = new ArrayDeque<>();
        visited[u] = true;
        bfsQue.addLast(u);
        vertexCount++;
        edgeCount += adj.get(u).size();

        while (!bfsQue.isEmpty()) {
            int cur = bfsQue.pollFirst();

            for (int nxt : adj.get(cur)) {
                if (!visited[nxt]) {
                    visited[nxt] = true;
                    bfsQue.addLast(nxt);
                    vertexCount++;
                    edgeCount += adj.get(nxt).size();
                }
            }
        }

        return vertexCount * (vertexCount - 1) == edgeCount;
    }

}

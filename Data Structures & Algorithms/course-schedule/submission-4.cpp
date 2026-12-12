class Solution {
   public:
    bool detectCycleDFS(unordered_map<int, vector<int>>& adj, int u, vector<bool>& visited,
                        vector<bool>& inRecursion) {
        visited[u] = true;
        inRecursion[u] = true;

        for (auto& v : adj[u]) {
            if (visited[v] == false && detectCycleDFS(adj, v, visited, inRecursion))
                return true;
            else if (inRecursion[v] == true)
                return true;
        }
        inRecursion[u] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;

        for (int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];

            adj[u].push_back(v);
        }

        vector<bool> visited(numCourses, false);
        vector<bool> inRecursion(numCourses, false);

        for (int i = 0; i < numCourses; i++) {
            if (!visited[i] && detectCycleDFS(adj, i, visited, inRecursion)) {
                return false;
            }
        }
        return true;
    }
};

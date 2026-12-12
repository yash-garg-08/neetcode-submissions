class Solution {
   public:
    bool cycleDetectDFS(unordered_map<int, vector<int>>& adj, int u, vector<bool>& visited,
                        vector<bool>& inRecursion) {
        visited[u] = true;
        inRecursion[u] = true;

        for (auto& v : adj[u]) {
            if (visited[v] == false && cycleDetectDFS(adj, v, visited, inRecursion)) {
                return true;
            } else if (visited[v] == true && inRecursion[v] == true) {
                return true;
            }
        }

        inRecursion[u] = false;
        return false;
    }

    void topologicalSort(unordered_map<int, vector<int>>& adj, int u, vector<bool>& visited,
                         stack<int>& st) {
        visited[u] = true;

        for (auto& v : adj[u]) {
            if (!visited[v]) {
                topologicalSort(adj, v, visited, st);
            }
        }
        st.push(u);
    }

    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        unordered_map<int, vector<int>> adj;
        vector<int> ans;

        for (int i = 0; i < prerequisites.size(); i++) {
            int u = prerequisites[i][1];
            int v = prerequisites[i][0];

            adj[u].push_back(v);
        }

        vector<bool> visited(numCourses, false);
        vector<bool> inRecursion(numCourses, false);

        for (int i = 0; i < numCourses; i++) {
            if (visited[i] == false && cycleDetectDFS(adj, i, visited, inRecursion)) {
                return ans;
            }
        }

        visited.assign(numCourses, false);
        stack<int> st;

        for (int i = 0; i < numCourses; i++) {
            if (visited[i] == false) {
                topologicalSort(adj, i, visited, st);
            }
        }

        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        return ans;
    }
};

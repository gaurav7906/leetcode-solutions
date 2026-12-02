
class Solution {
public:
    void dfs(int node, vector<vector<int>>& adj,
             vector<int>& component, vector<bool>& visited) {

        visited[node] = true;
        component.push_back(node);

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                dfs(neighbor, adj, component, visited);
            }
        }
    }

    string smallestStringWithSwaps(
        string s, vector<vector<int>>& pairs) {

        int n = s.size();

        // Step 1: Build the graph
        vector<vector<int>> adj(n);

        for (auto& p : pairs) {
            int a = p[0];
            int b = p[1];

            adj[a].push_back(b);
            adj[b].push_back(a);
        }

        vector<bool> visited(n, false);
        // Step 2: Find connected components
        for (int i = 0; i < n; i++) {
            if (visited[i]) {
                continue;
            }
            vector<int> component;
            dfs(i, adj, component, visited);
            // Step 3: Sort the indices
            sort(component.begin(), component.end());
            // Step 4: Collect characters of this component
            string chars = "";
            for (int index : component) {
                chars += s[index];
            }

            // Step 5: Sort the characters
            sort(chars.begin(), chars.end());

            // Step 6: Put smallest characters at smallest indices
            for (int j = 0; j < component.size(); j++) {
                s[component[j]] = chars[j];
            }
        }

        return s;
    }
};

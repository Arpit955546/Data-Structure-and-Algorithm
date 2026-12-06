class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> degree;

        for (auto &p : pairs) {
            adj[p[0]].push_back(p[1]);
            degree[p[0]]++;
            degree[p[1]]--;
        }

        int start = pairs[0][0];

        for (auto &p : degree) {
            if (p.second == 1) {
                start = p.first;
                break;
            }
        }

        stack<int> st;
        vector<vector<int>> ans;

        st.push(start);

        while (!st.empty()) {
            int u = st.top();

            if (!adj[u].empty()) {
                int v = adj[u].back();
                adj[u].pop_back();
                st.push(v);
            }
            else {
                st.pop();

                if (!st.empty()) {
                    ans.push_back({st.top(), u});
                }
            }
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};
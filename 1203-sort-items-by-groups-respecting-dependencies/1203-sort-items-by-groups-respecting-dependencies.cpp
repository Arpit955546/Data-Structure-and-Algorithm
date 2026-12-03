
class Solution {
public:
    vector<int> topoSort(int n,
                         vector<vector<int>>& adj,
                         vector<int>& indegree) {
        queue<int> q;
        vector<int> ans;

        for(int i = 0; i < n; i++){
            if(indegree[i] == 0){
                q.push(i);
            }
        }

        while(!q.empty()){
            int node = q.front();
            q.pop();

            ans.push_back(node);

            for(auto it : adj[node]){
                indegree[it]--;

                if(indegree[it] == 0){
                    q.push(it);
                }
            }
        }

        if(ans.size() != n)
            return {};

        return ans;
    }

    vector<int> sortItems(int n, int m,
                          vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign new groups
        for(int i = 0; i < n; i++){
            if(group[i] == -1){
                group[i] = m++;
            }
        }

        vector<vector<int>> itemAdj(n);
        vector<vector<int>> groupAdj(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for(int i = 0; i < n; i++){
            for(auto j : beforeItems[i]){

                itemAdj[j].push_back(i);
                itemIndegree[i]++;

                if(group[i] != group[j]){
                    groupAdj[group[j]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sorting
        vector<int> itemOrder =
            topoSort(n, itemAdj, itemIndegree);

        vector<int> groupOrder =
            topoSort(m, groupAdj, groupIndegree);

        // Cycle detection
        if(itemOrder.empty() || groupOrder.empty())
            return {};

        // Store items group-wise
        vector<vector<int>> groupedItems(m);

        for(auto item : itemOrder){
            groupedItems[group[item]].push_back(item);
        }

        // Generate final answer
        vector<int> ans;

        for(auto g : groupOrder){
            for(auto item : groupedItems[g]){
                ans.push_back(item);
            }
        }

        return ans;
    }
};

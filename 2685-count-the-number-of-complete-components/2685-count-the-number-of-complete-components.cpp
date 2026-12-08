class Solution {
public:

    void connected(int node,vector<int>& visited,vector<vector<int>>& adj,vector<int>& comp){
        visited[node] = 1;
        comp.push_back(node);

        for(auto next:adj[node]){
            if(! visited[next]){
                connected(next,visited,adj,comp);
            }
        }
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        
        vector<vector<int>> adj(n);

        for(auto it:edges){
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> visited(n,0);
        vector<vector<int>> components; 

        for(int i=0;i<n;i++){
            if(! visited[i]){
                vector<int> comp;
                connected(i,visited,adj,comp);
                components.push_back(comp);
            }
        }

        int count = 0;
        for(auto vec : components){
            int size_com = vec.size();
            if(size_com <= 2){
                count += 1;
                continue;
            }

            bool value = true;

            for(auto it : vec){
                if(adj[it].size() != size_com - 1 ){
                    value = false;
                }
            }
            if(value == true){
                count++;
            }
        }

        return count;
    }
};
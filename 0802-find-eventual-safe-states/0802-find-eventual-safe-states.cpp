class Solution {
public:
    bool dfs(int node,vector<vector<int>>& graph,vector<int>& visited){
        visited[node] = 1;

        for(auto it : graph[node]) {

            if(visited[it] == 0) {
                if(dfs(it, graph, visited) == true) {
                    return true;
                }
            }
            else if(visited[it] == 1) {
                return true;
            }
        }

        visited[node] = 2;
        return false;
    }

    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();

        vector<int> visited(n, 0);

        vector<int> answer;

        for(int i = 0; i < n; i++) {

            if(visited[i] == 0) {
                dfs(i, graph, visited);
            }
        }

        for(int i = 0; i < n; i++) {
            if(visited[i] == 2) {
                answer.push_back(i);
            }
        }

        return answer;
    }
};


/***

APPROACH -- 

NAIVE APPROACH - 

 for(int k=0;k<n;k++){
            for(int i=0;i<n;i++){
                int m = graph[i].size();
                if(m == 0) ans[i] = 1;
                else{
                    int check = 0;
                    for(int j=0;j<m;j++){
                        int value = graph[i][j];
                        check += ans[value];
                    }
                    if(m == check){
                        ans[i] = 1;
                    }
                }
            }
        }

***/
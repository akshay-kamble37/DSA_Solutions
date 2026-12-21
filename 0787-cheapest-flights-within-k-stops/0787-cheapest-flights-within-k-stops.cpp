class Solution {
public:
    struct Compare{
        bool operator()(const pair<int,int>& a,const pair<int,int>& b){
            return a.second > b.second;
        } 
    };

    long long findCheapestPrice(int n, vector<vector<int>>& flights, int src,int dst, int k) {
        
        vector<vector<int>> adj[n];

        for(auto it:flights){
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v,w});
        }
        k++;
        vector<long long> dist(n,INT_MAX);

        priority_queue<pair<int,int>,vector<pair<int,int>>,Compare> pq;
        pq.push({src,0});

        dist[src] = 0;
        queue<pair<int,long long>> q;
        q.push({src,0});

        while(k-- && ! q.empty()){

            int size = q.size();
            vector<long long> temp = dist;

            while(size --){
                auto node = q.front();
                q.pop();

                int u = node.first;
                long long cost = node.second;

                for(auto next:adj[u]){

                    int v = next[0];
                    int wt = next[1];

                    if(cost + wt < temp[v]) {

                        temp[v] = cost + wt;

                        q.push({v, temp[v]});
                    }
                }
            }
            dist = temp;
        }

        return dist[dst] != INT_MAX ? dist[dst] : -1;
    }
};
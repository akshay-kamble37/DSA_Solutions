class Solution {
public:
    struct Compare{
        bool operator()(const pair<int,long long>& a,const pair<int,long long>& b){
            return a.second > b.second;
        }
    };

    int countPaths(int n, vector<vector<int>>& roads) {

        const long long MOD = 1'000'000'007LL;
        
        vector<vector<int>> adj[n];
        for(auto it:roads){
            
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v,w});
            adj[v].push_back({u,w});
        }

        vector<long long> ways(n,0);
        ways[0] = 1;
        vector<long long> dist(n,LLONG_MAX);
        dist[0] = 0;

        priority_queue<pair<int,long long>,vector<pair<int,long long>>,Compare> pq;
        pq.push({0,0});

        while( ! pq.empty()){

            auto node = pq.top();
            pq.pop();
            if(node.second > dist[node.first]) continue;

            for(auto next : adj[node.first]){

                if(dist[node.first] + next[1] < dist[next[0]]){
                    dist[next[0]] = dist[node.first] + next[1];
                    ways[next[0]] = ways[node.first];
                    pq.push({next[0],dist[next[0]]});
                }
                else if(dist[node.first] + next[1] == dist[next[0]]){
                    ways[next[0]] = (ways[next[0]] + ways[node.first]) % MOD;
                }
            }
        }
        return ways[n-1]%MOD;
        
    }
};
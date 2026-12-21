class Solution {
public:
    long long findCheapestPrice(int n, vector<vector<int>>& flights, int src,int dst, int k) {

        const long long INF = LLONG_MAX / 4;

        vector<long long> dist(n,INF);
        dist[src] = 0;

        for(int i=0;i<=k;i++){
            vector<long long> temp = dist;
            for(auto it : flights){
                int u = it[0];
                int v = it[1];
                int w = it[2];

                if(dist[u] != INF){
                    temp[v] = min(temp[v],dist[u]+w);
                }
            }

            dist = temp;
            
        }
 
        return dist[dst] != INF? dist[dst] : -1;
    }
};
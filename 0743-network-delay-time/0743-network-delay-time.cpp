class Solution {
public:
    struct Compare{
        bool operator()(const pair<int,int>& a,const pair<int,int>& b) const{
            return a.second > b.second ;
        }
    };

    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<vector<int>> adj[n+1];
        for(auto it:times){
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v,w});
        }

        vector<int> dist(n+1,INT_MAX);
        priority_queue<pair<int,int>,vector<pair<int,int>>,Compare> pq;

        dist[k] = 0;
        pq.push({k,0});

        while( ! pq.empty()){

            auto node = pq.top();
            pq.pop();

            if (node.second > dist[node.first]) {
                continue;
            }

            for(auto next:adj[node.first]){

                if(node.second != INT_MAX && node.second + next[1] < dist[next[0]]){
                    
                    int sum = node.second + next[1] ;
                    dist[next[0]] = sum ;
                    pq.push({next[0],sum});

                }
            }
        }
        int maxi = *max_element(dist.begin()+1,dist.end());

        return (maxi == INT_MAX) ? -1 : maxi;

    }
};
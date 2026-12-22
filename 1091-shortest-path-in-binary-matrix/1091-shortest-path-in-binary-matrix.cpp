class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();
        if(grid[0][0] == 1 || grid[n-1][n-1] == 1) return -1;

        vector<vector<int>> visited(n, vector<int> (n,0));
        
        queue<pair<int,pair<int,int>>> q;
        q.push({1,{0,0}});

        int r[] = {-1,-1,-1,0,+1,+1,+1,0};
        int c[] = {-1,0,+1,+1,+1,0,-1,-1};

        while(! q.empty()){
            int size = q.size();

            while(size--){

                auto node = q.front();
                q.pop();

                int dist = node.first;

                int row = node.second.first ;
                int col = node.second.second;

                if(row == n-1 && col == n-1) return dist;

                for(int i=0;i<8;i++){

                    int newrow = row + r[i];
                    int newcol = col + c[i];

                    if(newrow >= 0 && newrow < n && newcol >= 0 && newcol < n && grid[newrow][newcol] == 0 && visited[newrow][newcol] != 1){
                        visited[newrow][newcol] = 1;
                        q.push({dist+1,{newrow,newcol}});
                    }
                }
            }
        }
        return -1;
    }
};
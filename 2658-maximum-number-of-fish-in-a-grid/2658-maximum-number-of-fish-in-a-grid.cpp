class Solution {
public:
    void check(int row,int col,int n,int m,vector<vector<int>>& grid,vector<vector<int>>& visited,int &total){
        total += grid[row][col];
        visited[row][col] = 1;

        int r[] = {-1,0,+1,0};
        int c[] = {0,+1,0,-1};

        for(int i=0;i<4;i++){
            int newrow = row + r[i];
            int newcol = col + c[i];

            if(newrow >= 0 && newrow < n && newcol >=0 && newcol < m && visited[newrow][newcol] == 0 && grid[newrow][newcol] != 0){
                check(newrow,newcol,n,m,grid,visited,total);
            }
        }

    }

    int findMaxFish(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visited(n,vector<int> (m,0));

        int maxi = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(visited[i][j] != 1 && grid[i][j] != 0){
                    int total = 0;
                    check(i,j,n,m,grid,visited,total);
                    maxi = max(maxi,total);
                }
            }
        }
        return maxi;
    }
};
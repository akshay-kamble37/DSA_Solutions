class Solution {
public:
    

    int islandPerimeter(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> visited(n,vector<int> (m,0));

        int count = 0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){

                if(grid[i][j] == 1){
                    
                    int row[] = {-1,0,+1,0};
                    int col[] = {0,+1,0,-1};

                    for(int k=0;k<4;k++){
                        int newrow = i + row[k];
                        int newcol = j + col[k];

                        if(newrow >= 0 && newcol >= 0 && newrow < n && newcol < m && grid[newrow][newcol] == 1){
                            continue;
                        }else{
                            count++;
                        }
                    }
                }
            }
        }

        return count;
    }
};
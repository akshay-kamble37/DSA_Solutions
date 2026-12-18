class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        int org_size = original.size();

        if(org_size != m*n) return {};

        vector<vector<int>> ans(m,vector<int> (n,0));

        int o = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                ans[i][j] = original[o];
                o++;
            }
        }

        return ans;
    }
};
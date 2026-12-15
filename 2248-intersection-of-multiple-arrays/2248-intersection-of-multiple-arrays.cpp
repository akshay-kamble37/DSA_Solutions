class Solution {
public:
    vector<int> intersection(vector<vector<int>>& nums) {
        int m = nums.size();

        unordered_map<int,int> mp;

        for(int i=0;i<m;i++){
            int n = nums[i].size();
            for(int j =0;j<n;j++){
                mp[nums[i][j]] += 1;
            }
        }

        vector<int> ans;
        for(auto it:mp){
            if(it.second == m){
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
    }
};
class Solution {
public:
    vector<int> constructTransformedArray(vector<int>& nums) {
        vector<int> result(nums.size(),0);
        int s = nums.size();

        for(int i=0;i<nums.size();i++){
            int n = nums[i];
            int idx = ((i + n) % s + s) % s;

            result[i] = nums[idx];
        }

        return result;
    }
};
class Solution {
public:
    int numIdenticalPairs(vector<int>& nums) {
        unordered_map<int,int> mp;
        int sum = 0;
        for(int i=0;i<nums.size();i++){
            if(mp.find(nums[i]) != mp.end()){
                mp[nums[i]]+=1;
                sum += mp[nums[i]];
            }else{
                mp[nums[i]]=0;
            }
        }
        return sum;
    }
};
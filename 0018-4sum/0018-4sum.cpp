class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        
        vector<vector<int>> vec;
         if(nums.size()<4) return vec;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size()-3;i++){
            int point=i;
            if(i>0 and nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<nums.size()-2;j++){
                if(j>(i+1) && nums[j]==nums[j-1]) continue;
                int with=j;
                int left=with+1;
                int right=nums.size()-1;
                while(left<right){
                    long long sum=1LL *nums[point]+nums[with]+nums[left]+nums[right];
                    if(sum==target){
                        vec.push_back({nums[point],nums[with],nums[left],nums[right]});
                        while(left<right and nums[left]==nums[left+1]){
                            left++;
                        }while(left<right and nums[right]==nums[right-1]){
                            right--;
                        }
                        left++;
                        right--;
                    }
                    else if(sum>target){
                        right--;
                    }else{
                        left++;
                    }
                }
            }
           
        }
        return vec;

    }
};
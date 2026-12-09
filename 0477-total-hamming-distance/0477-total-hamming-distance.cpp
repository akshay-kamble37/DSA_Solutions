class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        
        vector<pair<int,int>> dis(32,{0,0});

        for(int i=0;i<nums.size();i++){
            int j = 31;
            int num = nums[i];

            while(j != -1){
                int b = num & 1;

                if(b == 1){
                    dis[j].first += 1;
                }else{
                    dis[j].second += 1;
                }
                
                num = num>>1;
                j--;
            }
        }

        int total = 0;
        for(auto it:dis){
            total += it.first * it.second;
        }

        return total;
    }
};
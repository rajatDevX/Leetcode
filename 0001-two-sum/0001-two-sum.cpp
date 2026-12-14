class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>result;
        for(int i=0;i<nums.size();i++){
            int complementary=target-nums[i];
            if(mp.find(complementary)!=mp.end()){
                // result.push_back(mp[complementary]);
                // result.pus_back(i);
                return {mp[complementary],i};
            }
            mp[nums[i]]=i;
        }
        return {};
    }
};
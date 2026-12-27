class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>result1;
        for(int i=0;i<nums.size();i++){
            int result=target-nums[i];
            if(mp.find(nums[i])!=mp.end()){
                result1.push_back(mp[nums[i]]);
                result1.push_back(i);
                return result1;
            }
            mp[target-nums[i]]=i;
        }
        return result1;

    }
};
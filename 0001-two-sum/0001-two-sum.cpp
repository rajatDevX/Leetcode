class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>result;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int complement=target-nums[i];
            if(mp.find(complement)!=mp.end()){
                result.push_back(mp[complement]);
                result.push_back(i);
            }
            mp[nums[i]]=i;
        }
         return result;
    }
   
};
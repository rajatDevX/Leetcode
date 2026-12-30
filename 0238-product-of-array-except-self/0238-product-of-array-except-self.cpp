class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
     
        vector<int>leftMulti(n,1);
        vector<int>rightMulti(n,1);
        vector<int>result(n);
        int multi=1;
        for(int i=1;i<n;i++){
            multi=multi*nums[i-1];
            leftMulti[i]=multi;
           
        }
        multi=1;
        for(int i=n-2;i>=0;i--){
            multi=multi*nums[i+1];
            rightMulti[i]=multi;
           
        }
      for(int i=0;i<n;i++){
        result[i]=leftMulti[i]*rightMulti[i];
      }
      return result;
       
    }

   
};
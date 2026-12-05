class Solution {
public:

    void solve(int index, vector<int>& candidates, int target,
               vector<int>& temp, vector<vector<int>>& ans) {

        // Base case: target complete
        if(target == 0) {
            ans.push_back(temp);
            return;
        }

        // Base case: all candidates checked
        if(index == candidates.size() || target < 0) {
            return;
        }

        // Option 1: Pick current element
        temp.push_back(candidates[index]);

        // Same index because reuse is allowed
        solve(index, candidates, target - candidates[index],
              temp, ans);

        // Backtrack
        temp.pop_back();

        // Option 2: Skip current element
        solve(index + 1, candidates, target, temp, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> temp;

        solve(0, candidates, target, temp, ans);

        return ans;
    }
};
class Solution {
public:

    void backtracking(vector<int> bag, vector<int>& nums, vector<vector<int>>& res, vector<bool>& usats) {

        if(bag.size() == nums.size()) {
            res.push_back(bag);
            return;
        }
        for(int i = 0; i < nums.size(); i++) {
            if(!usats[i]) {
                bag.push_back(nums[i]);
                usats[i] = true;
                backtracking(bag, nums, res, usats);
                
                bag.pop_back();
                usats[i] = false;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> bag;
        vector<bool>usats (nums.size(), false);
        backtracking(bag, nums, res, usats);
        return res;
        


    }
};
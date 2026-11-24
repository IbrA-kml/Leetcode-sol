class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> bag;
        backtrack(0, nums, bag, res);
        return res;
    }
private:
     void backtrack(int i, vector<int>& nums, vector<int>& bag, vector<vector<int>>& res) {
        if(i == nums.size()) {
            res.push_back(bag);
            return;
        }
        bag.push_back(nums[i]);//->1, 1 2

        backtrack(i+1, nums, bag, res); //ahora serÃ¡ 1 2, 2, 1 2 3, 3
        bag.pop_back();
        backtrack(i+1, nums, bag, res); //serÃ¡ 0, 1 irÃ¡ al primero y ser'a 1 3
        
    }
};
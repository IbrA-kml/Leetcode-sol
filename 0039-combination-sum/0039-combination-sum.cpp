class Solution {
public:

    void backtracking(int i, vector<int>& candidates, const int& target, vector<int>&bag, vector<vector<int>>& res, int& suma) {


        if(suma == target) { 
            res.push_back(bag);
            return;
        }

        if(suma > target || i == (int)candidates.size()) return;
        

        bag.push_back(candidates[i]);
        suma += candidates[i];
        backtracking(i, candidates, target, bag, res, suma);
        bag.pop_back();
        suma -= candidates[i];
        backtracking(i + 1, candidates, target, bag, res, suma);
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int suma = 0;
        vector<int> bag;
        vector<vector<int>> res;
        
        backtracking(0, candidates, target, bag, res, suma);
        return res;
    }
};
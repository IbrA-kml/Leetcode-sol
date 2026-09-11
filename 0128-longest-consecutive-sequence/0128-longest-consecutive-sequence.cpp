class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        if(nums.size() == 0) return 0;
        int current_lenght = 1;
        int max_lenght = 0;
        for(int i = 1; i < nums.size(); i++) {
            if(nums[i-1] + 1 == nums[i]) {
                current_lenght++;
            } else if(nums[i-1] + 1 < nums[i]){
                if(max_lenght < current_lenght) {
                    max_lenght = current_lenght;
                }
                current_lenght = 1;
            }
        }
        if(max_lenght < current_lenght) {
            max_lenght = current_lenght;
        }
        return max_lenght;
    }
};
class Solution {
public:
    int Binary(const vector<int>& nums, const int& target, int left, int right) {
        if(left > right) return -1;
        int mid = (left+right)/2;
        if(nums[mid] == target) return mid;
        if(nums[mid] < target) return Binary(nums, target, mid+1, right);
        else return Binary(nums, target, left, mid-1);
    }
    int search(vector<int>& nums, int target) {
        return Binary(nums, target, 0 , nums.size()-1);
    }
};
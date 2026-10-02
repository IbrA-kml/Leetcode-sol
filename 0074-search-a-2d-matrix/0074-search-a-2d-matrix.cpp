class Solution { //mid es 3 4  y 8
public:

    bool BinaryF(const vector<int>& nums, const int& target, int left, int right) {
        if(left > right) return false;
        int mid = (left+right)/2;
        if(nums[mid] == target) return true;
        if(nums[mid] < target) return BinaryF(nums, target, mid+1, right);
        else return BinaryF(nums, target, left, mid-1);
    }

    int Binary(const vector<vector<int>>& matrix, const int& target, int left, int right) {
        if(left > right) return -1;
        int mid = (left+right)/2;
        if(matrix[mid][0] <= target and matrix[mid][matrix[mid].size()-1] >= target) return mid;
        if(matrix [mid][0] >= target) return Binary(matrix, target, left, mid-1);
        else return Binary(matrix, target, mid+1, right);
       
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int i = Binary(matrix, target, 0, matrix.size()-1);
        if(i == -1) return false;
        else {
            return BinaryF(matrix[i], target, 0, matrix[i].size()-1);
        }
    }
}; 
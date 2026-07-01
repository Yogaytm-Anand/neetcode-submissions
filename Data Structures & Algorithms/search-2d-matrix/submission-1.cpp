class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rs = 0;
        int cs = 0;
        int re = matrix.size()-1;
        int ce = matrix[0].size()-1;
        int row = 0;
        while(rs<=re){
            int mid = (rs+re)/2;
            if(target >= matrix[mid][0] && target <= matrix[mid][ce]){
                row = mid;
                break;
            }
            if(target > matrix[mid][ce]){
                rs = mid+1;
            }
            if(target < matrix[mid][0]){
                re = mid-1;
            }
        }
        while(cs <= ce){
            int mid = (cs+ce)/2;
            if(matrix[row][mid] == target){
                return true;
            }
            if(target > matrix[row][mid]){
                cs = mid+1;
            }
            if(target < matrix[row][mid]){
                ce = mid-1;
            }
        }
        return false;
    }
};

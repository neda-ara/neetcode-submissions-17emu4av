class Solution {
   public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();

        int top = 0, bot = m - 1;
        while (top <= bot) {
            int row = top + (bot - top) / 2;

            if (matrix[row][0] > target) {
                bot = row - 1;
            } else if (matrix[row][n - 1] < target) {
                top = row + 1;
            } else {
                break;
            }
        }

        if(top > bot) {
            return false;
        }

        int row = top + (bot - top) / 2;

        int l = 0, r = n - 1;
        while(l <= r) {
            int col = l + (r-l)/2;

            if(matrix[row][col] == target) {
                return true;
            } else if(matrix[row][col] < target) {
                l = col + 1;
            } else {
                r = col - 1;
            }
        }

        return false;
    }
};

class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int col= matrix[0].size();
        int rowp =0;
        while(rowp<rows){
                int left = 0,right =matrix[rowp].size()-1;
                while(left<=right){
                    int  mid = (left+right)/2;
                    if(matrix[rowp][mid]==target){
                        return true;
                    }else if(matrix[rowp][mid]<target){
                        left = mid+1;
                    }else if(matrix[rowp][mid]>target){
                        right = mid-1;
                    }
                }
                rowp++;
        }
        return false;
    }
};

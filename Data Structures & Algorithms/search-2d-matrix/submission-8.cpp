class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols= matrix[0].size();
       int top = 0,bot = rows-1;
       while(top<=bot){
        int mid = (top+bot)/2;
        if(matrix[mid][cols-1]<target) top = mid+1;
        else if(matrix[mid][0]>target) bot = mid-1;
        else {top = mid ; break;}
       }
       if(top>bot) return false;

       int row = top;

       int l=0,r=matrix[row].size()-1;
       while(l<=r){
        int mid = (l+r) /2;

        if(matrix[row][mid]==target) return true;
        else if(matrix[row][mid]<target) l = mid+1;
        else r = mid-1;

       }
       return false;

      
    }
};

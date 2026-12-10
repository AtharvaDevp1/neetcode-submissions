class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int n= nums.size();
        vector<int> soln(2*n);
       for(int i=0;i< n;i++){
        soln[i] =   soln[i+n] =nums[i];
    
       }
       return soln;

    }
};
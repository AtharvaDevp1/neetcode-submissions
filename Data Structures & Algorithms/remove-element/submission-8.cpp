class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
 
        int left = 0,right = nums.size()-1;

        //  
           if(nums.size()==1){
            if(nums[left]==val) return left;
        if(nums[left]!=val)  return left+1;
           } 


// 
           int l=0;
           while(l<nums.size()){
            if(nums[l]==val){
             l++;
                }
                else{

                    break;
                }
           }
           if(l==nums.size())  return left;

           //
        int n = nums.size();
        int k;
        while(left<=right){
            right = nums.size()-1;
            while(nums[right]==val && left<=right){
                right--;
            }
            if(nums[left]==val && left<=right){
                swap(nums[left],nums[right]);
            }
            if(left<=right) left++;
    
        }
       
        return left;

    }
};
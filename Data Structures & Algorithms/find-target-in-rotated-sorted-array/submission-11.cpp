class Solution {
public:
    int search(vector<int>& nums, int target) {
        /*
                target 
                so first left or right sorted 
                if left sorted then check  if target belong to in the range like comp left and mid value and then if yes then r=mid-1 or else left = mid+1

                else right sorted 
                then check in the range from mid to right 

        */
        int n = nums.size();
        int left = 0 , right = n-1;

        while(left<=right){
            int mid = (right+left)/2;
            if(nums[mid]==target) return mid;
            else if(nums[left]<=nums[mid]){
                if(nums[left]<=target && target<nums[mid]){
                    right = mid-1;
                }else {
                    left = mid+1;
                }
            }else {
                 if(nums[mid]<target && target<=nums[right]){
               left = mid+1;   
                }else {
                     right = mid-1;
                }
            }
        }
        return -1;
    }
};

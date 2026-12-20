class Solution {
public:
    int findMin(vector<int> &nums) {
       /*

       3,4,5,6,1,2

       so if mid = 0+5/2 == 2
       nums[2==mid]==5
       left comp  nums[left]<nums[mid]  left sorted 
       else right sorted
       1 2 3 4 5 6 7 8 comp left<mid && mid<right  r = mid-1;
       2 3 4 5 6 7 8 1       left<mid && mid>right  l = mid+1;
       3 4 5 6 7 8 1 2        left<mid && mid> right  l = mid+1;
       4 5 6 7 8 1 2 3           left<mid && mid>right  l = mid+1;
       5 6 7 8 1 2 3 4       left<mid && mid>right  l = mid+1;
       6 7 8 1 2 3 4 5        left>mid && mid<right  r = mid-1;
       7 8 1 2 3 4 5 6          left>mid && mid<right   r= mid-1;
       8 1 2 3 4 5 6 7           left>mid && mid<right  r = mid-1;

        l<m && m<r  r = mid-1;
        l<m && m>r  l =mid+1;
        l>m && m>r  l = mid+1;
        l>m && m<r  r= mid+1;

         minel = min(minel , nums[mid]);

                   left>mid && mid<right l = mid+1(no we will lose the min wait we can store the min in med and then comp it with the med )
          left>mid && mid<right ??
                                    if(mid>mid-1 ) r = mid-1;
                                    else l=  mid+1;

       */ 
        int n = nums.size();
       int left = 0 , right = n-1;
       int minelem =nums[0];
       while(left<=right){
        int mid=  (left+right)/2;
        if (nums[left] <= nums[mid] && nums[mid] < nums[right]) {
    right = mid - 1;
} else if (nums[left] <= nums[mid] && nums[mid] >= nums[right]) {
    left = mid + 1;
} else if (nums[left] >= nums[mid] && nums[mid] > nums[right]) {
    left = mid + 1;
} else if (nums[left] >= nums[mid] && nums[mid] < nums[right]) {
    right = mid - 1;
}

    minelem = min(minelem , nums[mid]); 
       }
       return minelem;
    }
};

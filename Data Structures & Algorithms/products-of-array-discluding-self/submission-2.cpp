class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=  nums.size();
vector<int> prefix(n);
vector<int> suffix(n);
    int i=0,j=n-1;
    int pref=1;int suff=1;
        while(i<n){
                pref = pref*nums[i]; suff = suff*nums[j];
                prefix[i]=pref;suffix[j]= suff;
                i++;j--;
        }
        i=0;
        while(i<n){
            if(i>0 && i<n-1){
               nums[i]= prefix[i-1]*suffix[i+1];
            }else if(i==0){
                nums[i]=suffix[i+1];
            }else if(i==n-1){
                nums[i]= prefix[i-1];
            }
            i++;
        }
        return nums;
    }
};

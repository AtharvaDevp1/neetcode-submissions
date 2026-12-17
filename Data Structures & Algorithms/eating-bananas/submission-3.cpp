class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

 
        int max_val = *std::max_element( piles.begin(),  piles.end());
       int up_bound = max_val;  int l= 1,r=max_val;
        if(piles.size()==h){
        return up_bound;
        }
        
        int soln=up_bound;
        while(l<=r){
            int mid = (l+r)/2;
          long long tsum=0;
             for(int j=0;j<piles.size();j++){
            if(piles[j]%mid==0) tsum+=piles[j]/mid;
            else tsum+=piles[j]/mid +1 ;
        }
        if(tsum>h) l=mid+1;
        else if(tsum<=h){
            r=mid-1;
            soln =mid;
        }
        } 
        
    return soln;
    
     }
};

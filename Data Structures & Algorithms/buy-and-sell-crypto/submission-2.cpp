class Solution {
   public:
    int maxProfit(vector<int>& pr) {
        int maxdiff = 0;
        int n = pr.size();
        int l = 0, r = 0;
        while (r<n) {
            if(pr[r]-pr[l]>=0){
              
                maxdiff = max(maxdiff , pr[r]-pr[l]); 
                 r++;
            }else if(pr[r]-pr[l]<0){
                l++;
            }
        }
        return maxdiff;
        }
    };

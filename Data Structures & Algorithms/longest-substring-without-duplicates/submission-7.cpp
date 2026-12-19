class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()<2) return s.size();
        int n = s.size();
        int maxlen = 0;
        unordered_set<int> set(n);
        

        int l = 0 , r = 1;

        for(int r=0;r<n;r++){
             int k;
           for(k = l;k<r;k++){
            if(s[k]==s[r]){
                l=k+1;
            }
           }
            maxlen = max(maxlen , r-l+1);
        }


        // while(r<n){
        //     if(s[l]!=s[r] ){
        //          maxlen = max(maxlen , r-l+1);
                
        //           r++;
        //           if(r<n-1 && s[r]==s[r-1]){
        //             l++;
        //           }
                    
        //     }else{               
        //         if( l<r ) l++;
        //         else r++;
              
        //     }
        // }
        return maxlen;

    }
};

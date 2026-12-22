class Solution {
public:

    string encode(vector<string>& strs) {
            string s ="";
            int n  =strs.size();
            for(int i=0;i<n;i++){
               s+= to_string(strs[i].size());
               s+="#";
               s+= strs[i];
            }
   return s;
        
    }

    vector<string> decode(string s) {
        vector<string> soln;
        int n = s.size();
        int left = 0 , right = 0;
        while(right<n){
            while(s[right]!='#'){
                right++;
            }
            int k = stoi(s.substr(left , right - left));
            right++;
            left = right;
            while(k>0){
                right++;
                k--;
            }
            string ss = s.substr(left , right - left);
            soln.push_back(ss);
            left = right;

        }
        return soln;
    }
};

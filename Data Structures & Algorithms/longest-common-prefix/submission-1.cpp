class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
            string prefix=strs[0];
            for(int i=1;i<strs.size();i++){
                int k=0;
                while(k<prefix.size() && k<strs[i].size() && prefix[k]==strs[i][k] ){
                    k++;
                }
                prefix= prefix.substr(0,k);
                if(prefix=="") return prefix;

            }

            return prefix;
    }
};
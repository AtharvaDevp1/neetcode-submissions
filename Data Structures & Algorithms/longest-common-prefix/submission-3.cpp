class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {


      unordered_map<string,int> map;
        
      for(int i=1;i<strs.size();i++){
            int l=0;
        int k = min(strs[0].size(),strs[i].size());
            while(l<k){
                if(strs[0][l]==strs[i][l]){
                    l++;
                }else{
                    break;
                }
               
            }
            map[strs[i]]= l;
      }

        int minlen=strs[0].size();
     for (int i = 1; i < strs.size(); i++) {
            minlen = min(minlen, map[strs[i]]);
        }

    
int i=0;
string prefix="";
        while(i<minlen){
prefix.push_back(strs[0][i]);
i++;
        }
        return prefix;

    }
};
    
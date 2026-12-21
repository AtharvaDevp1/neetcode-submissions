class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);
        int n1 =s1.size();
        int n2 = s2.size();

        if(n1>n2) return false;

        for(int i=0;i<n1;i++){
            freq1[s1[i]-'a']++;
        }

        int left = 0, right = 0;

        for(right =0 ; right<n1-1;right++){
            freq2[s2[right]-'a']++;
        }

       for(right =n1-1 ; right<n2;right++){

             freq2[s2[right] - 'a']++;

              int issoln=1;
                 for(int k = left ; k<=right;k++){
                    if(freq1[s2[k]-'a'] == freq2[s2[k]-'a']){
                       continue;
                    }else{
                        issoln =-1;
                        break;
                    }
                   
                }
            if(issoln==1) return true;
          //   if(freq1==freq2) return true;
            else {
                freq2[s2[left]-'a']--;
                left++;
               }

        
       }
       return false;

    }
};

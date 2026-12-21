class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> freq(26, 0);
        int n =s.size();
        int maxlen = 0;
        int left = 0, right = 0;
    int maxfreq=0;
        for(int right = 0 ;right<n;right++){
            freq[s[right]-'A']++;
            maxfreq = max(maxfreq ,  freq[s[right]-'A']);
            
            while((right - left + 1)- maxfreq > k){
                freq[s[left]-'A']--;
                left++;
            }
            maxlen = max(maxlen , right - left +1);
        }

        // while (right < n) {
        //     if (ifposs(freq, left, right, k)) {
        //         maxlen = max(maxlen, right - left + 1);
        //         right++;
        //         if (right < n) freq[s[right] - 'A']++;
        //     } else {
        //         freq[s[left] - 'A']--;
        //         left++;
        //     }
        // }
        return maxlen;
    }
};


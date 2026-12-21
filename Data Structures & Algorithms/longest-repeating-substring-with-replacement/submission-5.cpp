class Solution {
public:
    bool ifposs(vector<int>& freq, int left, int right, int k) {
        int maxFreq = 0;
        for (int count : freq) {
            maxFreq = max(maxFreq, count);
        }

        int windowLen = right - left + 1;
        return (windowLen - maxFreq) <= k;
    }

    int characterReplacement(string s, int k) {
        int n = s.size();
        if (n == 0) return 0;

        vector<int> freq(26, 0);
        int maxlen = 0;
        int left = 0, right = 0;
        freq[s[0] - 'A']++;

        while (right < n) {
            if (ifposs(freq, left, right, k)) {
                maxlen = max(maxlen, right - left + 1);
                right++;
                if (right < n) freq[s[right] - 'A']++;
            } else {
                freq[s[left] - 'A']--;
                left++;
            }
        }
        return maxlen;
    }
};


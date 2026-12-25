class Solution {
public:
    int characterReplacement(string s, int k) {
        int maxFreq = 0, ans = 0;
        int freq[26];
        for(int i = 0, j = 0; i<s.size(); i++){
            freq[s[i] - 'A']++;
            maxFreq = max(maxFreq, freq[s[i] - 'A']);
            int ws = i-j+1;
            while(ws - maxFreq > k){
                freq[s[j] - 'A']--;
                //maxFreq = max(maxFreq, freq[s[j] - 'A']);
                j++;
                ws--;
            }
            ans = max(ans, ws);
        }
        return ans;
    }
};
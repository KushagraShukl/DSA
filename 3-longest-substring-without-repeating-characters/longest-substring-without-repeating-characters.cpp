class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> mp;
        int mxsz = 0;
        for(int i = 0, j = 0; i<s.size(); i++){
            while(mp.count(s[i])){
                mp.erase(s[j++]);
            }
            mp.insert(s[i]);
            mxsz = max(mxsz, i - j + 1);
            
        }
        return mxsz;
    }
};
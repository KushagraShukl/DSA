class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> mp;
        int maxsize = -1;
        for (int i = 0, j = 0; i< fruits.size(); i++){
            mp[fruits[i]]++;
            while(mp.size()>2){
                mp[fruits[j]]--;
                if(mp[fruits[j]] == 0) mp.erase(fruits[j]);
                j++;
            }
            maxsize = max(maxsize, i - j + 1);
        }
        return maxsize;
    }
};
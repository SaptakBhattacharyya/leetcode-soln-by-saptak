class Solution {
public:
    int maxDifference(string s) {
        map<char,int>mp;
        for(char c: s){
            mp[c]++;
        }
        int maxOdd = INT_MIN;
        int minEven = INT_MAX;
         for(auto it : mp) {
            if(it.second % 2 == 1) {
                maxOdd = max(maxOdd, it.second);
            }
            else {
                minEven = min(minEven, it.second);
            }
        }

        return maxOdd - minEven;
    }
};
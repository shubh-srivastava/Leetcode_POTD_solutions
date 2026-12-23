// 23rd December 2026

class Solution {
public:
    long long appealSum(string s){
        vector<int>lastIdx(26,0);
        int n = s.size();
        long long result = 0LL;
        for(int i=0;i<n;i++){
            result += 1LL*(i - lastIdx[s[i] - 'a'] + 1) * (n - i);
            lastIdx[s[i] - 'a'] = i + 1;
        }
        return result;
    }
};
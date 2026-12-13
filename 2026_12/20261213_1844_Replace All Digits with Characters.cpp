// 13th December 2026

class Solution {
public:
    string replaceDigits(string s){
        int n = s.size();
        for(int i=0;i<n;i+=2){
            s[i+1] = (char)(((s[i] - 'a') + (s[i+1] - '0')) + 'a');
        }        
        return s;
    }
};
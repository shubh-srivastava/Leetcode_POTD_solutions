// 5th December 2026

class Solution {
public:
    string resultingString(string s) {
        string result;
        for(char ch :s){
            if(!result.empty()){
                char last = result.back();
                if (abs(last - ch) == 1 || abs(last - ch) == 25){
                    result.pop_back();
                    continue;
                }
            }
            result.push_back(ch);
        }
        return result;
    }
};
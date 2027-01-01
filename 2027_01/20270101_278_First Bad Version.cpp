// 1st January 2027

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n){
        int hi = n;
        int lo = 1;
        while(hi > lo){
            int mid = lo + (hi - lo) / 2;
            if(!isBadVersion(mid)){
                lo = mid+1;
            }
            else{
                hi = mid;
            }
        }        
        return lo;
    }
};
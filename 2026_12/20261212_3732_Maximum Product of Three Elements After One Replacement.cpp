// 12th December 2026

class Solution {
public:
    long long maxProduct(vector<int>& nums){
        int n = nums.size();
        for(int i=0;i<n;i++){
            nums[i] = abs(nums[i]);
        }       
        sort(nums.begin(),nums.end());

        if(nums[n-2] == 0){
            return 0;
        }
        return 1LL * nums[n-1] * nums[n-2] * 1e5;
    }
};
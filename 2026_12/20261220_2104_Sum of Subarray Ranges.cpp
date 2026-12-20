// 20th December 2026

class Solution {
public:

vector<int> nsef(vector<int>&arr){
    vector<int>nse(arr.size());
    stack<int> st;
    for(int i=arr.size()-1;i>=0;i--){
        while(!st.empty() && arr[st.top()] > arr[i]){
            st.pop();
        }
        if(st.empty()){
            nse[i] = arr.size();
        }
        else{
            nse[i] = st.top();
        }
        st.push(i);
    }
    return nse;
}
vector<int> psef(vector<int>&nums){
    vector<int>pse(nums.size());
    stack<int> st;
    for(int i=0;i<nums.size();i++){
        while(!st.empty() && nums[st.top()] >= nums[i]){
            st.pop();
        }
        if(st.empty()){
            pse[i] = -1;
        }
        else{
            pse[i] = st.top();
        }
        st.push(i);
    }
    return pse;
}
vector<int> ngef(vector<int>&nums){
    vector<int>nge(nums.size());
    stack<int> st;
    for(int i=nums.size()-1;i>=0;i--){
        while(!st.empty() && nums[st.top()] < nums[i]){
            st.pop();
        }
        if(st.empty()){
            nge[i] = nums.size();
        }
        else{
            nge[i] = st.top();
        }
        st.push(i);
    }
    return nge;
}
vector<int> pgef(vector<int>&nums){
    vector<int> pge(nums.size());
    stack<int> st;
    for(int i=0;i<nums.size();i++){
        while(!st.empty() && nums[st.top()] <= nums[i]){
            st.pop();
        }
        if(st.empty()){
            pge[i] = -1;
        }
        else{
            pge[i] = st.top();
        }
        st.push(i);
    }
    return pge;
}
    long long subArrayRanges(vector<int>& nums){

        vector<int> nse = nsef(nums);
        vector<int> pse = psef(nums);
        vector<int> nge = ngef(nums);
        vector<int> pge = pgef(nums);
        long long sum = 0;
        long long minsum = 0,maxsum=0;
        for(int i=0;i<nums.size();i++){
            minsum = minsum + 1LL*(i-pse[i])*(nse[i]-i)*nums[i];
            maxsum = maxsum + 1LL*(i-pge[i])*(nge[i]-i)*nums[i];
        }        
        return maxsum - minsum;
    }
};
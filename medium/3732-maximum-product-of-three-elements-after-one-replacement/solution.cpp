class Solution {
public:
    long long maxProduct(vector<int>& nums) {
 sort(nums.begin(),nums.end());
        int n=nums.size(),M=100000;
        long long ans=LLONG_MIN;
        for(long long rep:{(long long)M,(long long)-M})
            ans=max({ans,rep*nums[0]*nums[1],rep*nums[n-1]*nums[n-2],rep*nums[0]*nums[n-1]});
        return ans;
    }
};
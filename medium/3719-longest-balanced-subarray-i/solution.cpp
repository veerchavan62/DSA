class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int n=nums.size(),answer=0;
        for(int left=0;left<n;left++){
            unordered_set<int> even,odd;
            for(int right=left;right<n;right++){
                if(nums[right]%2==0)even.insert(nums[right]);
                else odd.insert(nums[right]);
                if(even.size()==odd.size())answer=max(answer,right-left+1);
            }
        }
        return answer;
    }
};
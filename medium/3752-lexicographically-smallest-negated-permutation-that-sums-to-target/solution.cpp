class Solution {
public:
    vector<int> lexSmallestNegatedPerm(int n, long long target) {
        long long sum=1LL*n*(n+1)/2;
        long long diff=sum-target;
        if(diff<0||diff>2*sum||diff%2)return {};
        diff/=2;
        vector<int> result;
        for(int i=n;i>=1;i--){
            if(i<=diff){result.push_back(-i);diff-=i;}
            else result.push_back(i);
        }
        sort(result.begin(),result.end());
        return result;
    }
};
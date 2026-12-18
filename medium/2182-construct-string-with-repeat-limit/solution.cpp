class Solution {
public:
    string repeatLimitedString(string s, int repeatLimit) {
        vector<int> count(26,0);
        for(char c:s)count[c-'a']++;
        string result;
        int i=25;
        while(i>=0){
            if(count[i]==0){i--;continue;}
            int use=min(repeatLimit,count[i]);
            result.append(use,char('a'+i));
            count[i]-=use;
            if(count[i]==0)continue;
            int j=i-1;
            while(j>=0&&count[j]==0)j--;
            if(j<0)break;
            result.push_back(char('a'+j));
            count[j]--;
        }
        return result;
    }
};
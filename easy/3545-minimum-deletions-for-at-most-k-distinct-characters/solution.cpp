class Solution {
public:
    int minDeletion(string s, int k) {
        int f[26]={},a=0;
        for(char c:s)f[c-'a']++;
        sort(f,f+26);
        for(int i=0;i<26-k;i++)a+=f[i];
        return a;
    }
};

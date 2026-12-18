class Solution {
public:
    int similarPairs(vector<string>& words) {
        unordered_map<int,int> count;
        int pairs=0;
        for(string& word:words){
            int mask=0;
            for(char c:word)mask|=1<<(c-'a');
            pairs+=count[mask];
            count[mask]++;
        }
        return pairs;
    }
};
class RLEIterator {
public:
    vector<int> data;
    int index=0;
    RLEIterator(vector<int>& encoding) {
        data=encoding;
    }
    int next(int n) {
        while(index<data.size()){
            if(data[index]>=n){
                data[index]-=n;
                return data[index+1];
            }
            n-=data[index];
            index+=2;
        }
        return -1;
    }
};
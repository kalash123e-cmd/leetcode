class Solution {
public:
    int singleNumber(vector<int>& arr) {
        unordered_map<int,int> f;
        for(int i = 0; i<arr.size(); i++){
            f[arr[i]]++;
        }
        for(auto i : f){
            if(i.second == 1){
                return i.first;
            }
        }
        return -1;
    }
};
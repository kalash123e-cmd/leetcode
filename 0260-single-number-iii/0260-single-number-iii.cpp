class Solution {
public:
    vector<int> singleNumber(vector<int>& arr) {
        unordered_map<int,int> f;
        vector<int> res;
        for(int i = 0; i<arr.size(); i++){
            f[arr[i]]++;
        }
        for(auto i : f){
            if(i.second == 1){
                res.push_back(i.first);
            }
        }
        return res;
    }
};
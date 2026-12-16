class Solution {
public:
    vector<int> finalPrices(vector<int>& arr) {
        for(int i = 0; i<arr.size(); i++){
            int j = i+1;
            while(j<arr.size()){
                if(arr[j] <= arr[i]){
                    arr[i] = arr[i] - arr[j];
                    break;
                }
                j++;
            }
        }
        return arr;
    }
};
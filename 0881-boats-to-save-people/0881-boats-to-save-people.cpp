class Solution {
public:
    int numRescueBoats(vector<int>& arr, int l) {
        sort(arr.begin(),arr.end());
        int count = 0;
        // for(int i = 0; i<arr.size(); i++){
        //     if()
        // }
        int i = 0;
        int j = arr.size()-1;
        int sum = 0;
        while(i<=j){
            if(arr[i] + arr[j] <= l){
                i++;
            }
            j--;
            count++;
            // i = j;
        }
        return count;
    }
};
class Solution {
public:
    int first(string s){
        int sum = 0;
        for(int i = 0; i<s.size()/2; i++){
            sum += s[i]-'0';
        }
        return sum;
    }
    int last(string s){
        int sum = 0;
        for(int i = s.size()/2; i<s.size(); i++){
            sum += s[i]-'0';
        }
        return sum;
    }
    int countSymmetricIntegers(int l, int h) {
        int count = 0;
        for(int i = l; i<=h; i++){
            string s = to_string(i);
            int d = s.size();
            if(d%2 ==0){
                if(first(s) == last(s)){
                    count++;
                }
            }
        }
        return count;
    }
};
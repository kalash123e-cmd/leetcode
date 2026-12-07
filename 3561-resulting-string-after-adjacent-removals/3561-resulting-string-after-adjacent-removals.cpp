class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        st.push(s[0]);
        for(int i = 1;i <s.size(); i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            char ch = st.top();
            if(abs(s[i]-ch) == 1 || abs(s[i]-ch) == 25){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string res;
        while(!st.empty()){
            res += st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};
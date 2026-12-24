class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='['){
                st.push(s[i]);
            }
            else{
                if(st.empty()) return false;
                if(s[i]=='(' && s[i]!=')') return false;
                if(s[i]=='{' && s[i]!='}') return false;
                if(s[i]=='[' && s[i]!=']') return false;
                st.pop();
            }
        }
        return st.empty();
    }
};

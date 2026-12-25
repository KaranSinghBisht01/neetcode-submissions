class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        for(int i=0;i<tokens.size();i++){
            string s=tokens[i];
            if(s=="+"){
                int num1=st.top();
                st.pop();
                int num2=st.top();
                st.pop();
                int num3=num2+num1;
                st.push(num3);
            }
            else if(s=="-"){
                int num1=st.top();
                st.pop();
                int num2=st.top();
                st.pop();
                int num3=num2-num1;
                st.push(num3);
            }
            else if(s=="*"){
                int num1=st.top();
                st.pop();
                int num2=st.top();
                st.pop();
                int num3=num2*num1;
                st.push(num3);
            }
            else if(s=="/"){
                int num1=st.top();
                st.pop();
                int num2=st.top();
                st.pop();
                int num3=num2/num1;
                st.push(num3);
            }
            else{
                st.push(stoi(s));
            }
        }
        return st.top();
    }
};

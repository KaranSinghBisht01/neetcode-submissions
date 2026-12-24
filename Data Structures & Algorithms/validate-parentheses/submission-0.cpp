class Solution {
public:
    bool isValid(string s) {
        int op=0;
        for(int i=0;i<s.size();i++){
            if(s[i]=='(' || s[i]=='{' || s[i]=='[') op++;
            else{
                if(op<=0) return false;
                op--;
            }
        }
        return op==0;
    }
};

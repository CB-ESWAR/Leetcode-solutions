class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++) {
           if(!st.empty() && (abs(s[i]-st.top())==1 || abs(s[i] -   st.top())==25)) {
              st.pop();
           } else {
                 st.push(s[i]);
            }
        }
        string hi;
        while(!st.empty()){
            char c=st.top();
            hi.push_back(c);
            st.pop();
        }
        reverse(hi.begin(),hi.end());
        return hi;
    }
};
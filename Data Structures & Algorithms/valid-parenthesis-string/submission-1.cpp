class Solution {
public:
    bool checkValidString(string s) {
        int n = s.length();

        stack<int> stk, star;
        for(int i=0; i<n; i++){
            if(s[i]=='(')
            stk.push(i);
            else if(s[i]=='*')
            star.push(i);
            else{
                if(!stk.empty()){
                    stk.pop();
                }
                else if(!star.empty())
                star.pop();
                else{
                    return false;
                }
            }
        }

        while(!stk.empty() && !star.empty()){
            if(stk.top()>star.top())
            return false;

            stk.pop();
            star.pop();
        }

        return stk.empty();
    }
};

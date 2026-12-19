class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<int> st1;
        stack<int> st2;

        for(char ch : s){
            if(ch == '#' && !st1.empty()){
                st1.pop();
            }
            else if(ch == '#' && st1.empty()){
                continue;
            }
            else{
                st1.push(ch);
            }
        }

        for(char ch : t){
            if(ch == '#' && !st2.empty()){
                st2.pop();
            }
            else if(ch == '#' && st2.empty()){
                continue;
            }
            else{
                st2.push(ch);
            }
        }

        if(st1 == st2){
            return true;
        }

        return false;
    }
};
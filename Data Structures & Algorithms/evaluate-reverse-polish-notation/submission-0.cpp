class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> S;
        int x,y;
        for(string i : tokens){
            if(i == "+" || i == "-" || i == "*" || i == "/"){
                x = S.top(); S.pop();
                y = S.top(); S.pop();
                if(i == "+") S.push(x+y);
                else if(i == "-") S.push(y-x);
                else if(i == "*") S.push(y*x);
                else S.push(y/x);
            }
            else{
                S.push(stoi(i));
            }
        }
        return S.top();
    }
};
class Solution {
    vector<string> backtrack(int n,vector<string>& twi,string s="",int open=0,int close=0){
        if(open==n && close==n){
            twi.push_back(s);
            return twi;
        }
        if(open<n){
            s.push_back('(');
            backtrack(n,twi,s,open+1,close);
            s.pop_back();
        }
        if(close<n && close<open){ 
            s.push_back(')');
            backtrack(n,twi,s,open,close+1);
            s.pop_back();
        }
        return twi;
    }
public:
    vector<string> generateParenthesis(int n){
        vector<string> twi;
        string s;
        backtrack(n,twi,s,0,0);
        return twi;
    }
};
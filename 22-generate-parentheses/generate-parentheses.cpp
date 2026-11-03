class Solution {
public:
void parentheise(vector<string> & ans, string s,int open,int close, int n)
{
    if(close==n){
       ans.push_back(s);
    }
    if(open<n) parentheise(ans,s+'(',open+1,close,n);
    if(close<open) parentheise(ans,s+')',open,close+1,n);
}
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        parentheise(ans,"",0,0,n);
        return ans;
    }
};
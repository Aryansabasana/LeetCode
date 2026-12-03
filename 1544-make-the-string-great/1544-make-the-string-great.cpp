class Solution {
public:
    string makeGood(string s) {
        stack<char> res;
        int i=1;
        res.push(s[0]);

        while(i<s.length()) {
            if(!res.empty() && res.top() != s[i] &&
               tolower(res.top()) == tolower(s[i])) {
                res.pop();
            }
            else {
                res.push(s[i]);
            }

            i++;
        }

        string ans = "";
        while(!res.empty()) {
            ans += res.top();
            res.pop();
        }

        string ans1 = "";
        for(int i = ans.length()-1; i>=0; i--) {
            ans1 += ans[i];
        }
        

        return ans1;
    }
};
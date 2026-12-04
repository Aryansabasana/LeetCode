class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<char> i;
        stack<char> j;

        for (int k = 0; k < s.length(); k++) {

            if (s[k] == '#') {
                if (!i.empty()) {
                    i.pop();
                }
            }

            else {
                i.push(s[k]);
            }
        }

        for (int i = 0; i < t.length(); i++) {
            if (t[i] == '#') {
                if (!j.empty()) {
                    j.pop();
                }
            }

            else {
                j.push(t[i]);
            }
        }

        s = "";
        t = "";

        while (!i.empty()) {
            s += i.top();
            i.pop();
        }

        while (!j.empty()) {
            t += j.top();
            j.pop();
        }

        if (s == t) {
            return true;
        }

        return false;
    }
};
#include <bits/stdc++.h> 
using namespace std;


/* Recurrsive Approach */
class Solution {
public:

    bool f(int idx, int open, string &s, int n )
    {
        if(idx==n) return open ==0;

        bool isValid = false;
        if(s[idx]=='*')
        {
            isValid |= f(idx+1, open+1, s, n);
            isValid |= f(idx+1, open, s, n);
            if(open>0)
            {
                isValid |= f(idx+1, open-1, s, n);
            }
        }
        else if(s[idx]=='(') isValid |= f(idx+1, open+1, s, n);
        else if(open>0) isValid |= f(idx+1, open-1, s , n);

        return isValid;
    }

    bool checkValidString(string s) {
        int n = s.size();
        return f(0,0,s,n);
    }
};

/* Stack Apporach */

class Solution {
public: 
    bool checkValidString(string s) {
        stack<int> openSt;
        stack<int> asterisksSt;

        for (int i = 0; i < s.length(); i++) {
            char ch = s[i];

            if (ch == '(') {
                openSt.push(i);
            } else if (ch == '*') {
                asterisksSt.push(i);
            } else {
                if (!openSt.empty()) {
                    openSt.pop();
                } else if (!asterisksSt.empty()) {
                    asterisksSt.pop();
                } else {
                    return false;
                }
            }
        }

        while (!openSt.empty() && !asterisksSt.empty()) {
            if (openSt.top() > asterisksSt.top()) {
                return false;
            }
            openSt.pop();
            asterisksSt.pop();
        }

        return openSt.empty();
    }
};

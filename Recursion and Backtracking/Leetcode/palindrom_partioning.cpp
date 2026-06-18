#include <bits/stdc++.h>
using namespace std;

bool isPalindrome(string str)
{
    int i = 0;
    int j = str.size() - 1;
    while (i <= j)
    {
        if (str[i] == str[j])
        {
            i++;
            j--;
        }
        else
            return false;
    }
    return true;
}

void f(string &str, int n, int idx, vector<string> &diary, vector<vector<string>> &res)

{

    if (idx == n)
    {
        res.emplace_back(diary);
        return;
    }
    for (int i = idx; i < n; i++)
    {
        if (isPalindrome(str.substr(idx, i - idx + 1)) == true)
        {
            diary.emplace_back(str.substr(idx, i - idx + 1));
            f(str, n, i + 1, diary, res);
            diary.pop_back();
        }
    }
}

int main()
{
    string str = "abbab";
    int n = str.size();
    vector<string> diary = {};
    vector<vector<string>> res = {};
    int idx = 0;
    f(str, n, idx, diary, res);
    for (int i = 0; i < res.size(); i++)
    {
        cout << "[ ";
        for (int j = 0; j < res[i].size(); j++)
        {
            cout << res[i][j] << " ";
        }
        cout << "]" << endl;
    }
}
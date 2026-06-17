#include <bits/stdc++.h>
using namespace std;

string func(string str, char a, int len)
{
    if (len <= 0)
        return str;
    if (str[len - 1] == a)
    {
        str.erase(len - 1, 1);
    }
    return func(str, a, len - 1);
}

int main()
{
    string str = "racecar";
    char rem = 'a';
    string final = func(str, rem, str.size());
    cout << "String \"" << str << "\" " << "after removal of char '" << rem << "' is " << final << endl;
}
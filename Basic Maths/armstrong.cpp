#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool armstrong(int n)
{
    vector<int> v;
    int r = 0;
    int temp = n;
    int arm = 0;

    if (n == 0)
    {
        return true;
    }
 
    while (n != 0)
    {
        r = n % 10;
        n = n / 10;
        v.push_back(r);

        if (n == 0)
        {
            for (int i = 0; i < v.size(); i++)
            {
                arm = arm + pow(v[i], v.size());
            }

            if (arm == temp)
                return true;
            else
                return false;
        }
    }
}

int main()
{
    int n = 370;
    cout << armstrong(n);
}
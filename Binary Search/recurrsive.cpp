#include <iostream>
#include <vector>
using namespace std;

int bs(vector<int> v, int low, int high, int k)
{
    if(low>high) return -1;

    int mid = (low+high)/2;
    if(v[mid]>k)
    {
        return bs(v,low, mid-1, k);
    }
    if(v[mid]<k)
    {
        return bs(v, mid+1, high, k);
    }
    else return mid;
}

int main(){
    vector<int> v = {1,2,3,4,5,6,8};
    int k = 8;
    cout << bs(v, 0, v.size() - 1, k) << endl;
}
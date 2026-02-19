#include <bits/stdc++.h> 
using namespace std;

int binary_search(vector<int> v,int k)
{
    int low =0;
    int high = v.size()-1;
    while(low<=high)
    {
        int mid = low + (high - low) / 2;
        if(v[mid]<k)
        {
            low = mid+1;
        }
        else if(v[mid]>k)
        {
            high = mid-1;
        }
        else return mid;
    }
    return -1;
}

int main(){
    vector<int> v = {1,2,3,4,5,6,8};
    int k = 8;
    cout<<binary_search(v,k)<<endl;
}
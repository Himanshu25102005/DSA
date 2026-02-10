#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1,2,3,4,5};
    int target = 2;
    for(int i = 0; i<5; i++){
        if(arr[i]==target) cout<<"Element found at index: "<<i;
    }
    return -1;
}
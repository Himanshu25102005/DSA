/* #include <bits/stdc++.h>
using namespace std;

int main(){
    int arr[] = {5, 5, 5, 5};
    int max = 0;
    
    map<int, int> map;

    for(int i =0; i< sizeof(arr)/sizeof(arr[0]); i++){
        map[arr[i]]++;
    }

    cout<<"[";
    for(auto it: map){
        cout<<" ["<<it.first<<", "<<it.second<<"],";
    }
    cout<<"]";
} */
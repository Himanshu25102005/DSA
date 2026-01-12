#include <bits/stdc++.h> 
using namespace std;

int main(){
    int n;
    cout<<"size of main array"<<endl;
    cin>>n;
    int arr[n];

    cout<<"Enter values of array: \n";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }

    cout<<"done"<<endl;

    //precompute
    map<int, int> mpp;
    for(int i =0; i<n; i++){
        mpp[arr[i]]++;
    }

    cout<<"Number of queries"<<endl;
    int q;
    cin>>q;
    
    while(q--){
        int number;
        cout<<"ask"<<endl;
        cin>>number;

        //fetch
        cout<<mpp[number]<<endl;
        cout<<"next"<<endl;
    }
    cout<<"Execution Finished";
}
#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v = {1,3,5,7,9};
    vector<int> v2 = {2,4,6,8};
    vector<int> uni;
    int i = 0;
    int j =0;
    while(i!=v.size()){
        if(v[i]>v2[j]){
            uni.emplace_back(v[i]);
            i++;
        }
        if(v2[j]>v[i]){
            uni.emplace_back(v2[j]);
            j++;
        }
        if(v[i]==v2[j]){
            uni.emplace_back(v[i]);
            uni.emplace_back(v2[j]);
            i++;
            j++;
        }
    }
    for(int k =j; k<4; k++){
        uni.emplace_back(v2[k]);
    }

    for(int k =0; k<uni.size(); k++){
        cout<<uni[k]<<endl;
    }
}
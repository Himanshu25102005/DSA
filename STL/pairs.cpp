#include <iostream>
using namespace std;

int main(){
    pair<int, pair<int, int>> p = {1,{3,4}};
    cout<<"first: "<<p.first<<"\n"<<"second: "<<p.second.first;
}
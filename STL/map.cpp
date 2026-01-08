#include <iostream>
#include <map>
using namespace std;

int main(){
    map<int, string> m;
    m = {{1, "ram"},{2, "Shyam"}};
    for(auto it = m.begin(); it!=m.end(); it++){
        cout<<(*it).first<<endl;
    }
}
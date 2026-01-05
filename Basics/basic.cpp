#include <iostream>
using namespace std;


void modify(int a){
    a = a+10;
}

int main(){
    int x  = 10;
    modify(x);
    cout<<x;

}

#include <iostream>
#include <vector>
using namespace std;

void print_vec(vector<int> v)
{
    for (auto it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }
    cout<<endl;
    cout<<"----print finished----"<<endl;
}

int main()
{
    vector<int> v;
    v.push_back({1});
    v.emplace_back(2);
    v.emplace_back(3);
    v.emplace_back(4);
    v.emplace_back(5);
    v.emplace_back(6);

    vector<int>::iterator it = v.begin();
    cout << *(it) << endl;

    // iterating
    for (auto it = v.begin(); it != v.end(); it++)
    {
        cout << *it << " ";
    }

    cout << endl
         << "erasing" << endl;

    // deleting
    v.erase(v.begin(), v.begin()+1);
    print_vec(v);

    vector<int> v1;
    v1.emplace_back(7);
    v1.emplace_back(9);
    v1.emplace_back(10);

    v.swap(v1);
    print_vec(v);


    
}
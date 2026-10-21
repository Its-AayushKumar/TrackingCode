#include <iostream>
#include <set>
using namespace std;

int main()
{
    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(3);
    s.insert(4);
    s.insert(5);

    s.insert(1);
    s.insert(2);
    s.insert(3);

    // Each value will be stored once , it ignores duplicate values

    cout << s.size() << endl;
    for (auto val : s)
    {
        cout << val << " ";
    }
    cout << endl;

    cout<<"Lower bound :"<<*(s.lower_bound(4))<<endl;
    return 0;
}
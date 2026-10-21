#include <iostream>
// #include <sort>
using namespace std;

int main()
{
    int arr[5] = {3, 4, 5, 3, 2};

    sort(arr, arr + 5);

    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;

    // for descending order
    sort(arr, arr + 5, greater<int>());

    for (int val : arr)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}
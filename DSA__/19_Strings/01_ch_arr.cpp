#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    char str[] = {'a', 'b', 'c', '\0'};
    char str1[] = "Hello"; // String literals (values cannot be changed )

    cout << str << endl; // constant pointer
    cout << strlen(str) << endl;
    cout << str1 << endl;

    return 0;
}
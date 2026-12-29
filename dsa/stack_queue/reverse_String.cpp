#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main()
{
    string str;
    stack<char> s;

    cout << "Enter a string: ";
    getline(cin, str);

    // Push each character into stack
    for (int i = 0; i < str.length(); i++)
    {
        s.push(str[i]);
    }

    cout << "Reversed String: ";

    // Pop and print characters
    while (!s.empty())
    {
        cout << s.top();
        s.pop();
    }

    return 0;
}
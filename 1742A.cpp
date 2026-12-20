// Date: 20/12/2026
#include<iostream>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(1)
int main()
{
    int n;
    cin >> n;

    while(n--)
    {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + b == c || a + c == b || b + c == a)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}
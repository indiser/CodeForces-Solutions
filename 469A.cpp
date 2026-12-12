// Date: 12/12/2026
#include<iostream>
#include<unordered_set>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(n)
int main()
{
    int n, p, q, level;
    cin >> n;

    unordered_set<int> passed;

    cin >> p;
    while (p--) {
        cin >> level;
        passed.insert(level);
    }

    cin >> q;
    while (q--) {
        cin >> level;
        passed.insert(level);
    }

    if (passed.size() == n) {
        cout << "I become the guy." << endl;
    } else {
        cout << "Oh, my keyboard!" << endl;
    }
    return 0;
}
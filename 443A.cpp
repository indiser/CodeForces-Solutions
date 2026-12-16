// Date: 16/12/2026
#include<iostream>
#include<unordered_set>
#include<string>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(n)
int main() {
    string s;
    getline(cin, s);
    
    unordered_set<char> char_set;
    
    for (char c : s) {
        if (c >= 'a' && c <= 'z') {
            char_set.insert(c);
        }
    }
    
    cout << char_set.size() << endl;
    return 0;
}
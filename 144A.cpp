// Date: 14/12/2026
#include <iostream>
#include <vector>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(n)
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int max_idx = 0;
    int min_idx = 0;

    for (int i = 1; i < n; i++) {
        if (nums[i] > nums[max_idx]) {
            max_idx = i;
        }
        if (nums[i] <= nums[min_idx]) {
            min_idx = i;
        }
    }

    int swaps = max_idx + (n - 1 - min_idx);
    if (max_idx > min_idx) {
        swaps--;
    }

    cout << swaps << endl;
    return 0;
}
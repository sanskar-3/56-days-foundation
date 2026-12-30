#include <iostream>
#include <limits>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n < 2) {
        cout << "Need at least 2 elements.\n";
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int largest = numeric_limits<int>::min();
    int second = numeric_limits<int>::min();

    for (int x : arr) {
        if (x > largest) {
            second = largest;
            largest = x;
        } else if (x > second && x != largest) {
            second = x;
        }
    }

    if (second == numeric_limits<int>::min()) {
        cout << "No distinct second largest element (all elements may be equal).\n";
    } else {
        cout << "Second largest element = " << second << "\n";
    }

    return 0;
}

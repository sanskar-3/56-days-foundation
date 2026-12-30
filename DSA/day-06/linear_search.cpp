#include <iostream>
#include <vector>
using namespace std;

int linearSearch(const vector<int>& arr, int target) {
    for (int i = 0; i < static_cast<int>(arr.size()); i++) {
        if (arr[i] == target) {
            return i; // 0-based index
        }
    }
    return -1;
}

int main() {
    int n, target;
    cout << "Enter number of elements: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Invalid array size.\n";
        return 1;
    }

    vector<int> arr(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Enter target to search: ";
    cin >> target;

    int index = linearSearch(arr, target);
    if (index != -1) {
        cout << "Found at index " << index << "\n";
    } else {
        cout << "Element not found.\n";
    }

    return 0;
}

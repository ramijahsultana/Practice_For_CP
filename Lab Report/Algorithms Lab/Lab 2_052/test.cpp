#include <iostream>
using namespace std;

int main() {
    int n, key;
    cout << "Enter size of sorted array: ";
    cin >> n;

    int arr[n];
    cout << "Enter " << n << " sorted elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter key to search: ";
    cin >> key;

    int low = 0, high = n - 1;
    int iterations = 0;
    int position = -1;

    while (low <= high) {
        iterations++;
        int mid = low + (high - low) / 2;

        if (arr[mid] == key) {
            position = mid; // Element found (0-indexed position)
            break;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (position != -1) {
        cout << "Element found at index position: " << position << endl;
    } else {
        cout << "Element not found." << endl;
    }
    cout << "Total iterations: " << iterations << endl;

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

void reversePart(vector<int>& arr, int left, int right) {
    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

void rotateArray(vector<int>& arr, int k) {
    int n = arr.size();

    if (n == 0) {
        return;
    }

    k %= n;

    reversePart(arr, 0, n - 1);
    reversePart(arr, 0, k - 1);
    reversePart(arr, k, n - 1);
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int k;
    cin >> k;

    rotateArray(arr, k);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
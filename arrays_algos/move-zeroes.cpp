#include <iostream>
#include <vector>
using namespace std;

void moveZeroes(vector<int>& arr) {
    int index = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] != 0) {
            swap(arr[index], arr[i]);
            index++;
        }
    }
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    moveZeroes(arr);

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}
#include <iostream>
#include <vector>
using namespace std;

vector<int> buildPrefixSum(vector<int>& arr) {
    vector<int> prefix(arr.size());

    if (arr.empty()) {
        return prefix;
    }

    prefix[0] = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    return prefix;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    vector<int> prefix = buildPrefixSum(arr);

    for (int x : prefix) {
        cout << x << " ";
    }

    return 0;
}
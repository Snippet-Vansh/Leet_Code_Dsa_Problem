#include<iostream>
#include <vector>

using namespace std;


int main() {
    int n = 4;
    vector<int> arr = {10, 20, 30, 40, 0};
    int ele = 50, pos = 2;

    // Shift elements right
    for (int i = n; i >= pos; i--)
        arr[i] = arr[i - 1];

    arr[pos - 1] = ele;

    for (int i = 0; i <= n; i++)
        cout << arr[i] << " ";
    return 0;
}
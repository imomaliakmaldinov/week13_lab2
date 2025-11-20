#include <iostream>
using namespace std;
int maxValue(int* ptr[], int size) {
    int max = *ptr[0];
    for (int i = 1; i < size; i++) {
        if (*ptr[i] > max) {
            max = *ptr[i];
        }
    }
    return max;
}
int main() {
    int n;
    cin >> n;
    int arr[n];
    int* ptrs[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }
    cout << maxValue(ptrs, n) << endl;

}
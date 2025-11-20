#include <iomanip>
#include <iostream>
using namespace std;
double average(double* ptrs[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *ptrs[i];
    }
    return sum/size;
}
int main () {
    int n;
    cin>>n;
    double arr[n];
    double* ptrs[n];
    for (int i = 0; i < n; i++) {
        ptrs[i] = &arr[i];
        cin>>arr[i];
    }
    cout<<fixed<<setprecision(1)<<average(ptrs, n)<<endl;


}
#include <iomanip>
#include <iostream>
using namespace std;
double square(double x) {
    return (x*x);
}
double cube(double x) {
    return (x*x*x);
}
double apply(double x, double (*f)(double)) {
    return (f(x));
}
int main() {
    double val;
    cin >> val;
    cout<<apply(val,square)<<" ";
    cout<<apply(val,cube);
    return 0;
}



#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int arr[n];
    int* ptrs[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        ptrs[i] = &arr[i];
    }
    for (int i = 0; i < n; i++) {
        cout << ptrs[i] <<" ";
    }

}
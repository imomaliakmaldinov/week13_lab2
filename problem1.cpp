#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int main() {
    int a, b;
    cin >> a >> b;
    int (*fp)(int, int) = add;
    cout << fp(a, b) << endl;
    return 0;
}
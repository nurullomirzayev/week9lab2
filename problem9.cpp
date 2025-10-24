#include <iostream>
using namespace std;

int maxDigit(int n) {
    if (n < 10)
        return n;
    int last = n % 10;
    int restMax = maxDigit(n / 10);
    return (last > restMax) ? last : restMax;
}

int main() {
    int n;
    cin >> n;
    cout << maxDigit(n);
    return 0;
}
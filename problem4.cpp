#include <iostream>
using namespace std;

int reverseNumber(int number, int reversed = 0) {
    if (number == 0)
        return reversed;
    int lastDigit = number % 10;
    reversed = reversed * 10 + lastDigit;
    return reverseNumber(number / 10, reversed);
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    cout << "Reversed number is: " << reverseNumber(n) << endl;
    return 0;
}

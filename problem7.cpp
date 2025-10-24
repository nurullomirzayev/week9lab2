#include <iostream>
using namespace std;
int Fibonacci(int n) {
    if (n <=1) {
        return n;
    }else {
        return Fibonacci(n-1) + Fibonacci(n-2);
    }
}
int main() {
    int n_terms;
    cin>>n_terms;

    for (int i=0; i<n_terms; i++) {
        cout<<Fibonacci(i)<<endl;

    }
    cout<<endl;
}
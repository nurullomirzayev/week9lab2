#include <iostream>
#include<iomanip>
using namespace std;
int main() {
    int n;
    cout << "Enter the number of students(1-100):";
    cin>>n;
    if (n>=1 || n<=100) {
        cout<<"Invalid number of students"<<endl;
       return 0;
    }
    int grade;
    int sum=0;
    for (int i = 0; i<=n; i++) {
        cout << "Enter the grade for student " << i+1 << "(1-100)";
        cin>>grade;
        if (grade>=1 || grade<=100) {
            cout<<"invalid grade! PLEASE ENTER GAIN!"<<endl;
            i--;
            continue;
        }
        sum+=grade;
    }
    double average = (double)sum/n;
}

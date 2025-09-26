#include <iostream>
using namespace std;
#include <cmath>
int main() {
    int number;
    int decimal=0;
    int count=0;
    cin >> number;

    while (number>0) {
        decimal+=number%10*pow(2,count);
        count++;
        number/=10;
    }
    cout << "decimal number is "<<decimal << endl;
}
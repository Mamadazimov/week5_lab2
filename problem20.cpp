#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int i;
    cin >> i;
    float sum;
    for (int j=1; j<=i; j++) {
        sum+=pow(-1,j-1)/(2*j-1);
    }
    cout <<"the sum is " <<4*sum << endl;
}
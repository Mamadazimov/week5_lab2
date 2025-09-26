#include <iostream>
using namespace std;
int main() {
    float sum=0;
    int years=5;
    float rent=1000, increase=1.03;
    for (int i = 1; i <= years; i++) {
        cout << rent<<endl;
        sum+=rent;
        rent*=increase;

    }
cout << sum << endl;
}
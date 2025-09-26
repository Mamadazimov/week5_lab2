#include <iostream>
using namespace std;
int main() {
    int number;
    cin>>number;
    for (int i = 1; i <= number; i++) {
        for (int c = 1; c <= i; c++) {
            cout <<"*";


        }
        cout << endl;
    }
}

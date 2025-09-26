#include <iostream>
using namespace std;
int main() {
    int n, i;
    float sum = 0.0;
    //Get number of terms
    cout<<"Enter the number of terms: ";
    cin>>n;
    //Start adding terms
    for (i=1; i<=n; i++) {
        if (i<n) {
            cout<<"1/"<<i<<" + ";
            sum+=1/(float)i;
        }
        if (i==n) {
            cout<<"1/"<<i;
            sum+=1/(float)i;
        }
    }
    cout<<endl<<"Sum = "<<sum<<endl;
}
#include <iostream>
using namespace std;
int main() {
    float number,sum=0;
    int positive=0,negative=0,count=0;
    cin>>number;
    while (number!=0) {
        if (number >0)
            positive++;
        else if (number <0) {
            negative++;
        }
        sum+=number;
        count++;

    cin>>number;
    }
    cout<<"The number of positives is "<<positive<<endl;
    cout<<"The number of negatives is "<<negative<<endl;
    cout<<"The sum is "<<sum<<endl;
    cout<<"The average is "<<sum/count;
}
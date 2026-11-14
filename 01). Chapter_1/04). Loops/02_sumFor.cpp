// question = print numbers from 1 to n and sum from for loop ?

#include <iostream>
using namespace std;

int main() {
    int n = 10;
    int sum = 0;

    for(int i=1; i<=n; i++) {
        cout << i <<" ";
        sum = sum + i;
    }

    cout << "\nsum = " << sum <<endl;
    return 0;
}
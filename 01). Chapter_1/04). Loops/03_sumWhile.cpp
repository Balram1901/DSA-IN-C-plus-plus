// question = print numbers from 1 to n and sum for while loop               ?

#include <iostream>
using namespace std;

int main() {
    int n = 15;
    int i = 1;
    int sum = 0;

     while( i <= n ) {
        cout << i << " " ;
        sum = sum + i ;
        i ++;
    }

    cout << "\nsum = " << sum <<endl;
    return 0;
}

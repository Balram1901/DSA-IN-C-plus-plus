// Question - Print number 1 to 5 and sum from while loop ?

#include <iostream>
using namespace std;

int main () {   
    int count = 1;
    int sum = 0 ;

    while( count <= 5 ) {
        cout << count << " " ;
        sum = sum + count ;
        count ++;
    }
    cout << "\nsum = " << sum <<endl;
    return 0;
}
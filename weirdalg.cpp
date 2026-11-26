#include <iostream>
#include <cmath>

using namespace std;

int main(){


    long long num1;    
    cin >> num1;
    //long long for better integers
    // the != is for whenever the result isnt 1
    // % 2 means divide by two and if the remainder is 1 its odd
    // also i put the cout function first so that the first term actually comes out
    // i put cout at end too as when it reaches 1 it doesnt actually spit it out
    while(num1 !=1) {
        if (num1 % 2 == 1) {
            cout << num1 << " ";
            num1 *=3;
            num1 += 1;
            
        } else {
            cout << num1 << " ";
            num1/=2;
            
        } 
        

    }cout << num1 << endl;

return 0;
}

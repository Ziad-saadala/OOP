/*


(Find the largest n such that 2n < 30,000)) Use a while loop to find the largest
integer n such that 2n is less than 30,000.


*/

#include<iostream>
#include<cmath>
using namespace std ;
int main (){

    int n = 0 ;
    while (pow(2,n) < 30000){
        n++;
    }
    cout << "The largest integer n such that 2^n is less than 30,000 is: " << n-1 << endl;
    cout << "2 power last n = " << pow(2,n) << endl;
    cout << "2 power last n  and valid = " << pow(2,n-1) <<" with value of n = " << n-1 << endl;
    
    return 0 ;
}
/*

*7.3
(Count occurrence of numbers) Write a program that reads at most 100 integers
between 1 and 100 and counts the occurrence of each number. Assume the input
ends with 0. Here is a sample run of the program:
*/

#include<iostream>  
using namespace std ;
int main (){

    int count[101] = {0}; 
    int number;

    cout << "Enter integers between 1 and 100 (0 to end program): ";
    while (true) {
        cin >> number;
        if (number == 0) {
            break; 
        }
        if (number >= 1 && number <= 100) {
            count[number]++; 
        } else {
            cout << "Please enter a number between 1 and 100." << endl;
        }
    }

    cout << "Number  of   Occurrence" << endl;
    for (int i = 1; i <= 100; i++) {
        if (count[i] > 0) {
            cout << i << "\t" << count[i] << endl; 
        }
    }

    return 0;
}
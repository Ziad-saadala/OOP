/*
**7.5
(Print distinct numbers) Write a program that reads in 10 numbers and displays
distinct numbers (i.e., if a number appears multiple times, it is displayed only
once). (Hint: Read a number and store it to an array if it is new. If the number is
already in the array, discard it. After the input, the array contains the distinct num-
bers.) Here is a sample run of the program:
*/
#include<iostream>

using namespace std ;
int main (){

    int numbers[10];
    int distinct[10];
    int count = 0;

    cout << "Enter 10 numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> numbers[i];
        bool isDistinct = true;
        for (int j = 0; j < count; j++) {
            if (numbers[i] == distinct[j]) {
                isDistinct = false;
                break;
            }
        }
        if (isDistinct) {
            distinct[count] = numbers[i];
            count++;
        }
    }

    cout << "The distinct numbers are: ";
    for (int i = 0; i < count; i++) {
        cout << distinct[i] << "\t ";
    }
    

    return 0;
}
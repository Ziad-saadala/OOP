/*
(Financial application: compound value) Suppose you save $100 each month into a
savings account with the annual interest rate 5%. Thus, the monthly interest rate is
0.05/12 = 0.00417. After the first month, the value in the account becomes
100 * (1 + 0.00417) = 100.417
After the second month, the value in the account becomes
(100 + 100.417) * (1 + 0.00417) = 201.252
After the third month, the value in the account becomes
(100 + 201.252) * (1 + 0.00417) = 302.507
and so on.
Write a program that prompts the user to enter a monthly saving amount and displays
the account value after the sixth month. (In Programming Exercise 5.32, you will use
a loop to simplify the code and display the account value for any month.)


*/
#include<iostream>
#include<cmath>
using namespace std;
int main (){
    cout << "enter monthly saving amount" << endl;
    float saving;
    cin >> saving;

    float annualInterestRate = 0.05;
    float monthlyInterestRate = annualInterestRate / 12;

    float firstMonthValue = saving * (1 + monthlyInterestRate);
    float secondMonthValue = (saving + firstMonthValue) * (1 + monthlyInterestRate);
    float thirdMonthValue = (saving + secondMonthValue) * (1 + monthlyInterestRate);        
    float fourthMonthValue = (saving + thirdMonthValue) * (1 + monthlyInterestRate);            
    float fifthMonthValue = (saving + fourthMonthValue) * (1 + monthlyInterestRate);
    float sixthMonthValue = (saving + fifthMonthValue) * (1 + monthlyInterestRate);

    float accountValue = sixthMonthValue;



    cout << "Account value after the sixth month: " << accountValue << endl;

    return 0;
}
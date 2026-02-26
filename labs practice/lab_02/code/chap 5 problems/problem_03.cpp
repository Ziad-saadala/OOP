/*

*5.37 (Summation) Write a program to compute the following summation:$$\frac{1}{\sqrt[3]{99} - \sqrt[3]{93}} + \frac{1}{\sqrt[3]{93} - \sqrt[3]{87}} + \frac{1}{\sqrt[3]{87} - \sqrt[3]{81}} + \dots + \frac{1}{\sqrt[3]{9} - \sqrt[3]{3}}$$

*/
#include<iostream>
#include<cmath>
using namespace std ;
int main (){

    float sum = 0 ;
    for (int i = 99 ; i >= 9 ; i-=6){
        sum += 1.0 / (pow(i, 1.0/3) - pow(i-6, 1.0/3));
    }
    cout << "The summation is: " << sum << endl;
    
    return 0 ;
}
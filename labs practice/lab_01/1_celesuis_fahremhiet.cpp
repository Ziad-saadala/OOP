#include<iostream>
#include<cmath>
using namespace std;

int main(){
    float celsius;
    cout<<"enter the temperature in celsius: ";
    cin>>celsius;
    float fahrenheit=(celsius*9/5)+32;
    cout<<"the temperature in fahrenheit is: "<<fahrenheit<<endl;
    return 0;
}
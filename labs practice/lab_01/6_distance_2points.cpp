/*
(Geometry: distance of two points) Write a program that prompts the user to enter
two points (x1, y1) and (x2, y2) and displays their distance between them.

The formula for computing the distance is 2(x2- x1)2+ (y2- y1)2. Note that you
can use pow(a, 0.5) to compute 2a. Here is a sample run:
*/
#include<iostream>
#include<cmath>
using namespace std;

int main (){
    cout << "enter x1 and y1" << endl;
    float x1, y1;
    cin >> x1 >> y1;

    cout << "enter x2 and y2" << endl;
    float x2, y2;
    cin >> x2 >> y2;

    float distance = pow(pow(x2 - x1, 2) + pow(y2 - y1, 2), 0.5);

    cout << "Distance between the two points: " << distance << endl;

    return 0;
}
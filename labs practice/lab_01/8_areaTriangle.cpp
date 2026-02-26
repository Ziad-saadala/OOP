/*

(Geometry: area of a triangle) Write a program that prompts the user to enter three
points (x1, y1), (x2, y2), (x3, y3) of a triangle and displays its area. The formula
for computing the area of a triangle is
s = (side1 + side2 + side3)/2;
area = 2s(s - side1)(s - side2)(s - side3)
*/

#include<iostream>
#include<cmath>
using namespace std;

int main(){
    cout<<" program user to enter three points (x1, y1), (x2, y2), (x3, y3) of a triangle and displays its area" <<endl;

    float x1 , y1 ,x2, y2, x3, y3;
    cout<<"Enter (x1, y1), (x2, y2), (x3, y3): ";
    cin>> x1 >> y1 >>x2>> y2>> x3>> y3;

    //get sides value
    
    float s1 = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    float s2 = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
    float s3 = sqrt(pow(x1 - x3, 2) + pow(y1 - y3, 2));

   
    float sPrime = (s1+ s2 + s3)/2;

    float area = sqrt(sPrime * (sPrime - s1) * (sPrime - s2) * (sPrime - s3));
 

    cout << "Area of the triangle = " << area << endl;






    return 0;
}

/*

*3.8
(Comparing Integers) Write a program that prompts the user to enter the edges
of a triangle and compares them. If all edges are equal, display Equilateral
Triangle; if only two edges are equal, display Isosceles Triangle and if
none of the edges are equal, display Scalene Triangle.
*/

#include<iostream>
#include<cmath>
using namespace std;
int main(){

    cout << "=============================================================================" << endl;
    cout << " this app compare edges of a triangle and compares them"<< endl;
    cout << "============================================================================="<< endl;
    cout << "Enter A , B , C ";

    float A , B , C ;
    cin>> A >> B >>C ;
    if ((A==B && B==C)) {
        cout << "Equilateral Triangle" << endl;

    }
    else if ((A==B || A ==C || C==B) ){
        cout << "Isosceles Triangle" << endl;
    }
    else{
        cout << "Scalene Triangle" << endl;

    }





    return 0;
}
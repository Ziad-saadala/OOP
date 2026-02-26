/*

*3.1
(Algebra: solve quadratic equations) The two roots of a quadratic equation
ax2+ bx + c = 0 can be obtained using the following formula:
r1=
-b + 2b2- 4ac
2a
and r2=
-b - 2b2- 4ac
2a
b2- 4ac is called the discriminant of the quadratic equation. If it is positive, the
equation has two real roots. If it is zero, the equation has one root. If it is negative,
the equation has no real roots.
Write a program that prompts the user to enter values for a, b, and c and displays the
result based on the discriminant. If the discriminant is positive, display two roots. If the
discriminant is 0, display one root. Otherwise, display “The equation has no real roots.”
Note that you can use pow(x, 0.5) to compute 2x. Here are some sample runs
*/
#include<iostream>
#include<cmath>
using namespace std;
int main(){

    /*
    testing

    */
    
    //variables
    float A , B , C ;

    //layout 
    cout << "=============================================================================" << endl;
    cout << " this app return two roots of a quadratic equation ax2+ bx + c = 0 "<< endl;
    cout << "============================================================================="<< endl;
    cout << "Enter A , B , C";
    cin >> A>> B>>C;
   float discriminant = (B*B) - 4 * A * C;

    if (discriminant > 0){
        float r1 = (-B + pow(discriminant , 0.5)) / (2 * A);
        float r2 = (-B - pow(discriminant , 0.5)) / (2 * A);
        cout << "The equation has two real roots: " << r1 << " and " << r2<< endl;
    }
    else if (discriminant == 0){
        float r = -B / (2 * A);
        cout << "The equation has one real root: " << r << endl;
    }
    else {
        cout << "The equation has no real roots."<< endl;
    }



    return 0;
}
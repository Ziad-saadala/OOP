/*

(Science: wind-chill temperature) How cold is it outside? The temperature alone is
not enough to provide the answer. Other factors including wind speed, relative humid-
ity, and sunshine play important roles in determining coldness outside. In 2001, the
National Weather Service (NWS) implemented the new wind-chill temperature to
measure the coldness using temperature and wind speed. The formula is:
twc= 35.74 + 0.6215ta- 35.75v0.16+ 0.4275tav0.16
where ta is the outside temperature measured in degrees Fahrenheit and v is the speed
measured in miles per hour. twc is the wind-chill temperature. The formula cannot be
used for wind speeds below 2 mph or temperatures below –58°F or above 41°F.
Write a program that prompts the user to enter a temperature between –58°F and
41°F and a wind speed greater than or equal to 2 and displays the wind-chill tempera-
ture. Use pow(a, b) to compute v0.16. Here is a sample run:

dont use if or for loops

*/
#include<iostream>
#include<cmath>
using namespace std;
int main (){
    cout << "enter temperature between -58 and 41" << endl;
    float ta;
    cin >> ta;

    cout << "enter wind speed greater than or equal to 2" << endl;
    float v;
    cin >> v;
    float twc = 35.74 + 0.6215 * ta - 35.75 * pow(v, 0.16) + 0.4275 * ta * pow(v, 0.16);
    cout << "Wind-chill temperature: " << twc << " °F" << endl;
    
    

   

    return 0;
}
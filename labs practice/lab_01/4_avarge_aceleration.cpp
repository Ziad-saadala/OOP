
#include<iostream>
using namespace std;

int main (){
    cout << "enter starting speed" << endl;
    float v0;
    cin >> v0;
    
    
    cout << "enter ending speed" << endl;
      float v1;
    cin >> v1;

     cout << "enter time taking" << endl;
      float t;
    cin >> t;

    float avarage = (v1-v0 )/ (t) ;
    cout << "avvrage acceleration =: "<<avarage <<endl;




    return 0;
}
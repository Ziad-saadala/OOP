#include<iostream>
using namespace std;
int main(){
  int x ;
  cout<<"enter X :" <<endl;
  cin>> x;
  int first_digit = x/100;
  cout<<"the first digit is: "<<first_digit<<endl;

  int second = (x/10) -first_digit*10;
  cout<<"the second digit is: "<<second<<endl;

  int third = (x)-(first_digit*100) - (second*10);
  cout<<"the third digit is: "<<third<<endl;

 int summ= first_digit+second+third;
 cout<<"your summ =" << summ<<endl;
    return 0;
}   
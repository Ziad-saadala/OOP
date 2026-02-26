/*

5.10
(Find the lowest price) Write a program that prompts the user to enter the number
of items and each item’s name and price, and finally displays the name and price
of the item with the lowest price.
*/

#include<iostream>
#include<cmath>
using namespace std ;

int main (){

    int N ; 
    cout << "=============================================================================" << endl;
    cout << " displays the name and price of the item with the lowest price "<< endl;
    cout << "============================================================================="<< endl;
    cout << "enter number of items "<< endl;
    
    cin >> N ;
    string Item_name;
    float Price;
    
    string lowest_name;
    float lowest_price;
    int lowest_index =0;
    for ( int i =1 ; i<= N ; i++){
        cout <<" enter the   "<< i <<"     item name  : "<<  endl ;
        cin >> Item_name ;
        cout <<" enter the "<< i <<"  item price  : "<<  endl ; 
        cin >> Price ;
        
        if (i==1){
            lowest_name = Item_name ;
            lowest_price = Price ;
            lowest_index = i ;
        }
        if(Price < lowest_price){
            lowest_price = Price;
            lowest_name = Item_name;
            lowest_index = i;
            
        }
        
        
    }
    cout << "\nThe item with the lowest price:\n";
    cout << "Index: " << lowest_index << endl;
    cout << "Name: " << lowest_name << endl;
    cout << "Price: " << lowest_price << endl;

    
    
    
    
    
    
    


    return 0 ;
}

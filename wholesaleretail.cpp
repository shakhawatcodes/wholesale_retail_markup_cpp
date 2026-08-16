/* Write a program that asks the user to enter an item’s wholesale cost and its markup 
percentage. It should then display the item’s retail price. For example: 
   •   If an item’s wholesale cost is 5.00 and its markup percentage is 100%, then the 
item’s retail price is 10.00.  

  •   If an item’s wholesale cost is 5.00 and its markup percentage is 50%, then the item’s 
retail price is 7.50.      
 The program should have a function named  calculateRetail  that receives the 
wholesale cost and the markup percentage as arguments and returns the retail price 
of the item. 
  Input Validation: Do not accept negative values for either the wholesale cost of the 
item or the markup percentage.*/



#include <iostream>
using namespace std;

float calculate_retail(float, float);

int main()
{
    cout << "You give us Wholesale price and markup percentage we will give you retail price.\n";

    float w, m, retail;

    cout << "Enter Wholesale Price: ";
    cin >> w;

    while (w < 0)////User যতক্ষণ পর্যন্ত সঠিক Input না দেবে ততক্ষণ আবার Input নাও।
    {
        cout << "Wholesale price cannot be negative.\n";
        cout << "Enter Wholesale Price again: ";
        cin >> w;
    }

    cout << "Enter Markup Percentage: ";
    cin >> m;

    while (m < 0)//User যতক্ষণ পর্যন্ত সঠিক Input না দেবে ততক্ষণ আবার Input নাও।
    {
        cout << "Markup percentage cannot be negative.\n";
        cout << "Enter Markup Percentage again: ";
        cin >> m;
    }

    retail = calculate_retail(w, m);

    cout << "Retail = " << retail << endl;

    return 0;
}

float calculate_retail(float wh, float mp)
{
    return wh + (mp * wh / 100);
}
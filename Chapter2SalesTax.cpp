/*
Program: Chapter 2 Exercise: Sales Tax
Programmer: Benjamin Clarke
Date: 09/06/2025
Project Requirements: Write a program that will compute the total sales tax on a $95 purchase. Assume the state sales tax is 4 percent, and the country sales tac is 2 percent.
*/

#include <iostream>
using namespace std;


int main()
{
   
    float purchase, staterate, countryrate, totalrate, sum1, sum2;
    purchase = 95.00;
    staterate = 0.04;
    countryrate = 0.02;
    totalrate = staterate + countryrate;
    sum1 = purchase * totalrate;
    sum2 = purchase + sum1;

    //I went ahead and added the total pricing as well since I wanted to be safe with my assignment in case I misunderstood.//

    cout << "The total sales tax of a $95 purchase with a state sales tax rate of 4% and a country tax rate of 2% is " << sum1 << endl;
    cout << "The total price with tax accounted for is " << sum2;
}

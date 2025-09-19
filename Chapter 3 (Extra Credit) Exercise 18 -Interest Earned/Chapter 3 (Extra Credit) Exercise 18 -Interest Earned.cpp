// Chapter 3 (Extra Credit) Exercise 18 -Interest Earned
// Pawel Danch
// 9/19/2025
// calculate the interest earned on an investment

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	
	double principal;
	double rate;
	double amount;
	double interest;
	int timescompounded;

		//input
		cout << "Enter the principal: ";
		cin >> principal;

		cout << "Enter the interest rate: ";
		cin >> rate;
	
		cout << "Enter the interest compounded: ";
		cin >> timescompounded;
	
	//convert percent rate to decimal
	rate = rate / 100;

	//formula
	amount = principal * pow(1 + rate / timescompounded, timescompounded);

	interest = amount - principal;

	//display the results
	cout << fixed << setprecision(2);
	cout << "\n-----savings report-----\n";
	cout << "initial rate:        " << (rate * 100) << "%" << endl;
	cout << "times compounded:    " << timescompounded << endl;
	cout << "principal           $" << principal << endl;
	cout << "interest            $" << interest << endl;
	cout << "total in savings:   $" << amount << endl;


	
	
	return 0;
}
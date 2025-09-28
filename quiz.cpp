// quiz.cpp : This file contains the 'main' function. Program execution begins and ends there.
//Programmer: Sabina Cunningham
//Requirements: Write a C++ program that asks for a customer’s maximum amount of credit and amount of credit used. The program should then display the customer’s available credit.

#include <iostream>
#include <iomanip>
using namespace std;

int main()

{
	double maxCredit, creditUsed, availableCredit;

	cout << "Enter the customer's maximum credt: $";
	cin >> maxCredit;

	cout << "Enter the amount of credit used: $";
	cin >> creditUsed;

	availableCredit = maxCredit - creditUsed;
	cout << fixed << setprecision(2);
	cout << "Available credit: $" << availableCredit << endl;


	
   
}


Programmer: Marcos Tomala
Date : september 2025
program to calculate Intrest earned
* /


#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
	double rate, t, sa;
	cout << "How much is your savings account? \n";
	cin >> sa;

	cout << "What is your interest rate \n";
	cin >> rate;
	cout << "How many times has your interest been compounded \n";
	cin >> t;
	rate = rate / 100; // so the user doesnt have to make ther rate 0.01 

	double payment;
	payment = sa * pow((1 + rate / t), t);
	rate = rate * 100;
	cout << "Interesr Rate: " << rate << "% \n";
	cout << "Times Compounded: " << t << "\n";
	cout << "Principal: " << sa << "\n";
	cout << "Interest: " << payment << "\n";
	cout << "Amount in Savings: " << payment - sa << "\n";





}
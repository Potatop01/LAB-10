#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){

	double loan = 0.0, rate = 0.0, pay = 0.0;
	
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	cout << fixed << setprecision(2); 

	int EndOfYear = 1;
	double PreBalance, Interest, Total, Payment, Newbalance;
	PreBalance = loan*1.0;
	rate = rate/100;
	while (PreBalance > 0.0){

		Interest = PreBalance*rate;
		Total = PreBalance + Interest;
		Payment = pay;

		if (Total < Payment){
			Payment = Total;
		}

		Newbalance = Total - Payment;

		cout << setw(13) << left << EndOfYear; 
		cout << setw(13) << left << PreBalance;
		cout << setw(13) << left << Interest;
		cout << setw(13) << left << Total;
		cout << setw(13) << left << Payment;
		cout << setw(13) << left << Newbalance;
		cout << "\n";

		PreBalance = Newbalance;
		EndOfYear++;
	}	
	
	return 0;
}
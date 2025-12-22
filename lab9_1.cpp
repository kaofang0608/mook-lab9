#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
	double initial,interest,pay;
	double interesttotal,total,newbalance;
	int i=0;
	cout << "Enter initial loan: ";
	cin >> initial;
	cout << "Enter interest rate per year (%): ";
	cin >> interest;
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
	while(initial>0){
		cout << fixed << setprecision(2); 
		cout << setw(13) << left << ++i; 
		cout << setw(13) << left << initial;
		interesttotal=initial/100*interest;
		cout << setw(13) << left << interesttotal;
		total=initial+interesttotal;
		cout << setw(13) << left << total;
		if(total>=pay){
			cout << setw(13) << left << pay;
		}
		else{
			cout << setw(13) << left << total;
		}
		newbalance=total-pay;
		if(newbalance < 0) newbalance = 0;

		cout << setw(13) << left << newbalance << "\n";
		initial=newbalance;
	}
	cout << "\n";	
	
	return 0;
}
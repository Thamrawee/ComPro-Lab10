#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    
    double loan,interest,payamount,prevbalance,allinterest,total,newbalance;
    int year=1;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> interest;
	cout << "Enter amount you can pay per year: ";
	cin >> payamount;
	prevbalance = loan;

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
	do{
	    cout << setw(13) << left << year;
	    cout << setw(13) << left << prevbalance;
	    allinterest = prevbalance*interest/100;
	    cout << setw(13) << left << allinterest;
	    total = prevbalance + allinterest;
	    cout << setw(13) << left << total;
	    if (total >= payamount ){
	        cout << setw(13) << left << payamount;
	    } else {
	        payamount = total;
	        cout << setw(13) << left << payamount;
	    }
	    newbalance = total - payamount;
	    cout << setw(13) << left << newbalance << endl;
	    prevbalance = newbalance;
	    year ++;
	}while (newbalance!=0);
	
	return 0;
}
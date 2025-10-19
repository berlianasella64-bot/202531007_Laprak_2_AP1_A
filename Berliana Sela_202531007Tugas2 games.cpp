#include <iostream>
using namespace std;

int main () {
	int Totalskor;
	cout << "Masukan Total Skor Yang Di Dapat:";
	cin >> Totalskor;
	
	if (Totalskor < 50 ) {
		cout << "Perunggu" << endl;
	}
	else if (Totalskor >= 50 && Totalskor <= 99) {
		cout << "Perak" << endl;
	}
	else if ( Totalskor >= 100 && Totalskor <= 199){
		cout << "Emas" << endl;
	}
	else {
		cout << "Mitos" << endl ;
	}
	return 0 ;
}                                         


// Disenado por Diego Harraka 
#include "Complejo.h"
#include <iostream>
using namespace std;
int main() {
	try {
		Complejo c1(1, 1);
		Complejo c2(2, 2);
		Complejo c3 = c1 + c2;
		Complejo c4 = ++c1;
		Complejo c5 = ++c2;


		cout << "la suma es :" << c3.getreal() << "+" << c3.getimag() << "i" << endl;
		cout << " El incremento del real fue: " << c4.getreal() << endl;
		cout << "El incremento del real fue: " << c4.getimag() << endl;



	}
	catch (const invalid_argument& e) {
		cout << e.what() << endl;

	}
	return 0;
}












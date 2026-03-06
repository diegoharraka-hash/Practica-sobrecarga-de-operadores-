#include <iostream>
#pragma once


class Complejo {
private:
	int real; // Atributos 
	int imaginario;
public:
	Complejo(int r, int i);

	int getreal() const; // geters 
	int getimag() const;

	void setreal(int ); // setters
	void setimag(int );

	
	
	Complejo& operator++(); // pre incremento
	Complejo operator +(const Complejo & otro ); //suma
	Complejo operator ++(int); // post incremento
		

	


};
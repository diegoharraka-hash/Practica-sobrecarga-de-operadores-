#include "Complejo.h"
#include <iostream>
#include <stdexcept>
#pragma once
using namespace std;


Complejo::Complejo(int r, int i) {
	if (r == 0 && i == 0) { // La comdicion de entrada no puede ser 0 , 0
		throw invalid_argument("Error");
	}

	real = r;
	imaginario = i;
	
}
int Complejo::getimag() const { // Getter leer 
	

	return imaginario;
}
int Complejo::getreal() const {
	
	return real;
}

void Complejo::setimag(int i) { // set modificar
	if (i== 0 && real == 0) { // el nuevo imaginario y el viejo real no pueden ser 0
		throw invalid_argument("Error no pueden ser 0");
	}
	imaginario = i;
}
void Complejo::setreal(int r) {
	if (imaginario == 0 && r == 0) { // viceversa 
		throw invalid_argument("Error no pueden ser 0");
	}
	real = r;
	
}

Complejo& Complejo :: operator++() { // Pre incremento (Trabajo sucio) lo cambi, lo reviso , lo entrego
	
	++real;
	++imaginario;

	if (real == 0 && imaginario == 0) {
		throw invalid_argument("Error");
	}

	return *this;
}

Complejo Complejo :: operator +(const Complejo& otro) { // Sumar el viejo con el nuevo 
	int NuevoReal =this->real + otro.real;
	int NuevoImaginario = this->imaginario + otro.imaginario;

	if (NuevoReal == 0 && NuevoImaginario == 0) {
		throw invalid_argument("Error");


	}
	return Complejo(NuevoReal , NuevoImaginario);
}
Complejo Complejo :: operator ++ (int) { // Post incremento lo que hara sera confirmar el cambio y guardar lo que se hizo en el pre
	Complejo copia = *this;

	++(*this);

	return copia;

}
	


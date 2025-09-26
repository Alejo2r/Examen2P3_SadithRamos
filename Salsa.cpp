#include "Salsa.h"
Salsa::Salsa(int codigo, string nombre, string artista, double dura, int, string genero) :
	Song(codigo, nombre, artista, dura, reproduccion) {
	this->genero = genero;
}
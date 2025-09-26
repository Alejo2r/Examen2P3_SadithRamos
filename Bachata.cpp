#include "Bachata.h"
Bachata::Bachata(int codigo, string nombre, string artista, double dura, int,string genero) :
	Song(codigo, nombre, artista, dura,reproduccion) {
	this->genero = genero;
}
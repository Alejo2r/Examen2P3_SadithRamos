#include "Song.h"
Song::Song(int codigo, string nombre, string artista, double dura, int reproduccion) {
	this->codigo = codigo;
	this->nombre = nombre;
	this->artista = artista;
	this->dura = dura;
	this->reproduccion = 0;
}

void Song::mostrarDescripcion() {
	cout << "Codigo: " << this->codigo << "\n Nombre:" << this->nombre << "\n Artista: " << this->artista << "\n Duracion: " << this->dura << "\nReproducciones: " << this->reproduccion << endl;
}

Song::~Song() {

} 
string Song::getNombre() {
	return this->nombre;
}

void Song::operator++() {
	this->reproduccion =+1;
}

string Song::getArtista() {
	return this->artista;
}

int Song::getCodigo() {
	return this->codigo;
}

double Song::getura() {
	return this->dura;
}

int Song::getRep() {
	return this->reproduccion;
}
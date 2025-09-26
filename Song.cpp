#include "Song.h"
Song::Song(int codigo, string nombre, string artista, double dura, int reproduccion) {
	this->codigo = codigo;
	this->nombre = nombre;
	this->artista = artista;
	this->dura = dura;
	this->reproduccion = reproduccion;
}

void Song::mostrarDescripcion() {
	cout << "Codigo: " << this->codigo << "\n Nombre:" << this->nombre << "\n Artista: " << this->artista << "\n Duracion: " << this->dura << "\n";
}

Song::~Song() {

}
string Song::getNombre() {
	return this->nombre;
}
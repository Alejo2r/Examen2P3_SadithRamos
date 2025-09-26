#include "PlayList.h"
PlayList::PlayList(string titulo, vector<Song*> songs) {
	this->titulo = titulo;
	this->songs = songs;
}

void PlayList::operator+(Song* cancion) {
	songs.push_back(cancion);
}

void PlayList::operator-(Song* cancion) {
	
}

void PlayList::operator--() {
	songs.clear();
}

ostream& operator<<(ostream& salida, PlayList& play) {
	
	for (size_t i = 0; i < play.songs.size(); i++)
	{
		salida << i << " Nombre: " << play.songs.at(i)->getNombre() << endl;
	}
	return salida;
}

string PlayList::Nombre() {
	return this->titulo;
}
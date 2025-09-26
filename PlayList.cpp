#include "PlayList.h"
PlayList::PlayList(string titulo, vector<Song*> songs) {
	this->titulo = titulo;
	this->songs = songs;
}

void PlayList::operator+(Song* cancion) {
	songs.push_back(cancion);
}

void PlayList::operator-(Song* cancion) {
	for (size_t i = 0; i < songs.size(); i++){
		if (cancion->getNombre() == songs.at(i)->getNombre()) 
		{
			songs.erase(songs.begin() + i);
		}
	}
}

void PlayList::operator--() {
	songs.clear();
}

ostream& operator<<(ostream& salida, PlayList& play) {
	
	for (size_t i = 0; i < play.songs.size(); i++)
	{
		salida << i << " Nombre: " << play.songs.at(i)->getNombre() << endl; 
		play.songs.at(i)->mostrarDescripcion();
		cout << endl;
	}
	return salida;
}

string PlayList::Nombre() {
	return this->titulo;
}

vector<Song*> PlayList::GetCanciones() {
	return this->songs;
}

void PlayList::reproducir() {
	for (size_t i = 0; i < songs.size(); i++)
	{
		++*songs.at(i);
	}
}
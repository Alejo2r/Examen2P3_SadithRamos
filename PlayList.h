#pragma once
#include <vector>
#include <iostream>
#include "Song.h"
using namespace std;
class PlayList
{
private:
	string titulo;
	vector<Song*> songs;
public:
	PlayList(string, vector<Song*>);
	void operator+ (Song*);
	void operator-- ();
	void operator-(Song*);
	friend ostream& operator<<(ostream& salida, PlayList& catalogo);
	string Nombre();
	vector<Song*> GetCanciones();
	void reproducir();
};


#pragma once
#include <iostream>
using namespace std;
class Song
{
protected:
	int codigo;
	string nombre;
	string artista;
	double dura;
	int reproduccion;
public:
	Song(int, string, string, double,int);
	virtual void mostrarDescripcion();
	virtual ~Song();
	string getNombre();
	int getCodigo();
	string getArtista();
	double getura();
	int getRep();
	void operator++();
};


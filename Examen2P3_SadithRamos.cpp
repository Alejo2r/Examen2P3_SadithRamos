#include <iostream>
#include <fstream>
#include <sstream>
#include "PlayList.h"
#include "Song.h"
#include "Bachata.h"
#include "Salsa.h"
#include "Pop.h"
using namespace std;
void escribirEnArchivo(Song* tem) {
	ofstream archivo("Canciones.txt", ios::app);
	if (dynamic_cast<Bachata*>(tem)) {
		archivo << tem->getCodigo() << "," << tem->getNombre() << "," << tem->getArtista() << "," << tem->getura() << "," << tem->getRep() << "," << "Bachata" << endl;
	}
	if (dynamic_cast<Salsa*>(tem)) {
		archivo << tem->getCodigo() << "," << tem->getNombre() << "," << tem->getArtista() << "," << tem->getura() << "," << tem->getRep() << "," << "Salsa" << endl;
	}
	if (dynamic_cast<Pop*>(tem)) {
		archivo << tem->getCodigo() << "," << tem->getNombre() << "," << tem->getArtista() << "," << tem->getura() << "," << tem->getRep() << "," << "Pop" << endl;
	}
	archivo.close();
}

void menu() {
	vector<Song*> canciones;
	vector<PlayList*> catalogo;
	int c, d;
	
	do
	{
		cout << "Ejecicios\n" << "1. Spotify ++\n" << "2. Salir\n";
		cin >> c;
		if (c == 1)
		{
			do
			{
				cout << "1. Crear PlayList\n" << "2. Crear Cancion\n" << "3. Guardar Playlist\n" << "4. Cargar PlayList\n" << "5. Eliminar PlayList\n" << "6. Agregar Cancion a PlayList\n" << "7. Eliminar Cancion de Playlist \n" << "8. Vaciar PlayList \n" << "9. Reproducir Playist\n" << "10. Ver PlayList\n" << "11. Ver todas las PlayList\n" << "12. Ver Canciones\n" << "13. Guardar Canciones\n" << "14. Cargar Canciones\n" << "15. Salir\n";
				cin >> d;
				if (d == 1)
				{
					string nom;
					cout << "Ingrese el nombre de su playlist: ";
					cin >> nom;
					vector<Song*> cancion;
					PlayList* play = new PlayList(nom,cancion);
					catalogo.push_back(play);
				}
				else if (d == 2) 
				{
					Bachata* bach;
					Pop* pop;
					Salsa* salsa;
					int num,codigo;
					double duracion;
					string nombre, art;
					cout << "Ingrese el codigo de la cancion: ";
					cin >> codigo;
					cout << "\nIngrese titulo de la cancion: ";
					cin >> nombre;
					cout << "\nIngrese el artista de la cancion: ";
					cin >> art;
					cout << "\nIngrese la duracion de la cancion: ";
					cin >> duracion;

					cout << "1. Bachata \n" << "2. Salsa\n" << "3. Pop\n";
					cin >> num;
					if (num == 1) 
					{
						bach = new Bachata(codigo, nombre, art, duracion, 0, "Bachata");
						canciones.push_back(bach);
					}
					else if (num == 2) 
					{
						salsa = new Salsa(codigo, nombre, art, duracion, 0, "Salsa");
						canciones.push_back(salsa);
					}
					else
					{
						pop = new Pop(codigo, nombre, art, duracion, 0, "Pop");
						canciones.push_back(pop);
					}
				
					
				}
				else if (d == 3) 
				{
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a guardar: ";
						cin >> opc;
						
						ofstream out("playlist.dat", ios::binary);
						int n = catalogo.size();
						out.write((char*)&n, sizeof(int));
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							if (catalogo.at(i) == catalogo.at(opc))
							{
								int id = catalogo.at(i)->GetCanciones().at(i)->getCodigo();
								double duracion;
								int rep;
								string nombrePlay;
								string nombreCancion;
								string Artista;
								string genero;
								int len2 = nombreCancion.size();
								int len = nombrePlay.size();
								int len3 = Artista.size();
								int len4 = genero.size();

								out.write((char*)&len, sizeof(int));
								out.write(nombrePlay.c_str(), len);
								out.write((char*)&id, sizeof(int));
								out.write((char*)&len2, sizeof(int));
								out.write(nombreCancion.c_str(), len2);
								out.write((char*)&len3, sizeof(int));
								out.write(Artista.c_str(), len3);
								out.write((char*)&duracion, sizeof(double));
								out.write((char*)&rep, sizeof(int));
								out.write((char*)&len4, sizeof(int));
								out.write(genero.c_str(), len3);
								
							}
								
						}
					out.close();
					}
					
				}
				else if (d == 4) {

				}
				else if (d == 5) {
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a eliminar: ";
						cin >> opc;
						catalogo.erase(catalogo.begin() + opc);
					}
					
				}
				else if (d == 6) 
				{
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a usar: ";
						cin >> opc;

						cout << "Canciones Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << i << " ";
							canciones.at(i)->mostrarDescripcion();
						}
						int num;
						cout << "Ingrese cancion a agregar: ";
						cin >> num;

						*catalogo.at(opc) + (canciones.at(num));

					}
					
				}
				else if (d == 7) {
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a usar: ";
						cin >> opc;

						cout << "Canciones Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Cancion numero" << i << ": ";
							canciones.at(i)->mostrarDescripcion();
							cout << endl;
						}
						int x;
						cout << "Ingrese cancion a eliminar: ";
						cin >> x;
						*catalogo.at(opc) - (catalogo.at(opc)->GetCanciones().at(x));
					}
				}
				else if (d == 8) 
				{
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a vaciar: ";
						cin >> opc;
						--*catalogo.at(opc);
					}
				}
				else if (d == 9) 
				{
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a reproducir: ";
						cin >> opc;
						catalogo.at(opc)->reproducir();
						
					}
				}
				else if (d == 10) 
				{
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a ver: ";
						cin >> opc;
						cout << *catalogo.at(opc);
					}
				}
				else if (d == 11) {
					if (catalogo.empty())
					{
						cout << "Error....\n";
					}
					else
					{
						cout << "PlayList Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Playlist numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
					}
				}
				else if (d == 12)
				{
					cout << "Canciones Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Cancion numero" << i << ": ";
							canciones.at(i)->mostrarDescripcion();
							cout<<endl;
						}
				}
				else if (d == 13) 
				{
					for (size_t i = 0; i < canciones.size(); i++)
					{
						escribirEnArchivo(canciones.at(i));
					}
				}
				else if (d == 14) 
				{
					ifstream archivo("Canciones.txt");
					string linea;

					while (getline(archivo, linea)) {
						istringstream iss(linea);
						string codigo, nombre, artista, duracion, reproduccion, genero;

						getline(iss, codigo, ',');
						getline(iss, nombre, ',');
						getline(iss, artista, ','); // ignorado
						getline(iss, duracion, ','); // ignorado
						getline(iss, reproduccion, ',');
						getline(iss, genero, ',');
						int vid = stoi(codigo);
						int ed = stoi(duracion);
						double atri = stoi(reproduccion);
						Bachata* b;
						Salsa* s;
						Pop* p;
						if (genero == "Bachata") {
							b = new Bachata(vid,nombre,artista,ed,atri,genero);
							canciones.push_back(b);
						}
						else if (genero == "Salsa") {
							s = new Salsa(vid, nombre, artista, ed, atri, genero);
							canciones.push_back(s);
						}
						else
						{
							p = new Pop(vid, nombre, artista, ed, atri, genero);
							canciones.push_back(p);
						}

					}
				}

			} while (d != 15);
		}
	} while (c != 2);
}
int main()
{
	menu();
}


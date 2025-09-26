#include <iostream>
#include "PlayList.h"
#include "Song.h"
#include "Bachata.h"
#include "Salsa.h"
#include "Pop.h"
using namespace std;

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
						cout << "Canciones Existentes: \n";
						for (size_t i = 0; i < catalogo.size(); i++)
						{
							cout << "Cancion numero" << i << ": " << catalogo.at(i)->Nombre() << "\n";
						}
						int opc;
						cout << "Ingrese playlist a eliminar: ";
						cin >> opc;
						catalogo.erase(catalogo.begin() + opc);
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
						*catalogo.at(opc)--;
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
						for (size_t i = 0; i < catalogo.at(opc)->GetCanciones().size(); i++)
						{
							catalogo.at(opc)->GetCanciones().at(i)->setRe(+1);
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


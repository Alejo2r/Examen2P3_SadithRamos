#include <iostream>
#include "PlayList.h"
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
				cout << "Ejecicios\n" << "1. Crear PlayList\n" << "2. Crear Cancion\n" << "3. Guardar Playlist\n" << "4. Cargar PlayList\n" << "5. Eliminar PlayList\n" << "6. Agregar Cancion a PlayList\n" << "7. Eliminar Cancion de Playlist \n" << "8. Vaciar PlayList \n" << "9. Reproducir Playist\n" << "10. Ver PlayList\n" << "11. Ver todas las PlayList\n" << "12. Ver Canciones\n" << "13. Guardar Canciones\n" << "14. Cargar Canciones\n" << "15. Salir\n";
				cin >> d;
			} while (d != 15);
		}
	} while (c != 2);
}
int main()
{
	menu();
}


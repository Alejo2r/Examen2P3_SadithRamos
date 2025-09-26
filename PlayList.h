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
	PlayList operator+ (Song*);
	PlayList operator-- ();
	PlayList operator-(Song*);
	friend ofstream& operator<<(ostream& salida, PlayList& play);
};


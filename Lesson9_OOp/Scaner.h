#pragma once
#include <string>
#include <fstream>
#include <iostream>
using namespace std;
class Scaner
{
protected:
	string text;
public:
	Scaner();
	string getText()const;
	void scanFile(string fileName);

};


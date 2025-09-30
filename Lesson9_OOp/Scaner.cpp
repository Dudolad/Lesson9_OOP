#include "Scaner.h"

Scaner::Scaner()
{
	text = "";
}

string Scaner::getText() const
{
	return text;
}

void Scaner::scanFile(string fileName)
{
	ifstream file(fileName);
	if (file.is_open())
	{
		text = "";
		string tmp;
		while (!file.eof())
		{
			getline(file, tmp);
			text += tmp + "\n";
		}
		file.close();
	}
}

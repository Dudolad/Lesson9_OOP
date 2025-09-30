#include "Printer.h"

void Printer::printFile(string text, string fileName, int copy)
{
	for (int i = 0; i < copy; i++)
	{
		ofstream file("Copy_" + to_string(i) + "_" + fileName);
		if (file.is_open())
		{
			file << text;
			file.close();
		}
	}
	for (int i = 0; i < copy; i++)
	{
		string name = "Copy_" + to_string(i) + "_" + fileName;
		system(("start " + name).c_str());
	}
}

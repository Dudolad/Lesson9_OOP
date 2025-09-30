#pragma once
#include <string>
#include <fstream>
#include <iostream>
using namespace std;
class Printer
{
public:
	static void printFile(string text, string fileName, int copy)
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
	}


};


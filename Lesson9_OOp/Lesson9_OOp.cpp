#include "Scaner.h"
int main()
{
	string user;
	cout << "Enter file name: ";
	cin >> user;

	Scaner HP;
	HP.scanFile(user);
	cout << "Info: \n" << HP.getText() << endl;
}
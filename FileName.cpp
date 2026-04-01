#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	char lines[100];
	ifstream fin;
	ofstream fout;
	if (!fin || !fout)
	{
		cout << "Error opening file!" << endl;
		return 1;
	}
	fin.open("input.txt");
	fout.open("output.txt");
	while (fin.getline(lines, 100))
	{
		fout << lines<<endl;

	}
	cout << "File copied successfully!" << endl;
	fin.close();
	fout.close();
	return 0;
}
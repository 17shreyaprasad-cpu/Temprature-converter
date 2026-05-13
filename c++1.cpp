#include<iostream>
#include<fstream>
using namespace std;
int main()
{
	ofstream fout;
	fout.open("shreya.txt");
	fout<<"hello file!";
	fout.close();
	return 0;
}

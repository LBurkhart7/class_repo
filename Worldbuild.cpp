#include<iostream>
#include"Worldorganize.h"
//The class needs some extra work done to it after derived classes are allowed

using namespace std;

string worldMap(int);
void tutorial(int);

int main() {
	Worldorganize yourWorld;
	string name;
	string worldType;
	int areanum;
	int num;
	char torf;
	bool tutor = false;
	cout << "Welcome to the World Building Guide Program. This program will assist you in making a proper world for your fictional stories or game worlds. To begin, please enter the name of the world you're making, the amount of areas your world will have (areas include forests, deserts, volcanos, etc...), and answer if this is the first time you are using this program (Y for yes/N for no)." << endl;
	cin >> name >> areanum >> torf;
	cout << endl;

	//This is an accessability feature of the program that you can turn off 
	if (torf == 'Y' or torf == 'y') {
		cout << "Understood. Due to this being the first time you're using this program, tutorials will appear to explain the process." << endl << endl;
		tutor = true;
	}
	else if (torf == 'N' or torf == 'n') {
		cout << "Understood. Due to this not being you're first time with the program, we will keep the explaining to a minimum." << endl << endl;
	}
	else {
		cout << "Invalid answer detected for if this is your first time with this program. Tutorials are staying on." << endl << endl;
		tutor = true;
	}

	cout << "Please select the type of world you are making." << endl << "1 - Open World" << endl << "2 - Sectioned World" << endl << "3 - Tabletop Adventure World" << endl;
	cin >> num;
	cout << endl;
	worldType = worldMap(num);

	if (tutor == true) {
		tutorial(1);
	}

	//This area of the code will be worked on after derived classes are allowed

	//The end of the program will display a mock version of the organized map that was made
	cout << "Your" << worldType << "map layout is:" << endl;
	yourWorld.printMap();

	return 0;
}

//This function confirms the choice from the type of world and saves the type of choice for the end of the program
string worldMap(int a) {
	string b;
	switch (a) 
	{
	case 1:
		cout << "Open world game chosen" << endl;
		b = " open world ";
		break;
	case 2:
		cout << "Sectioned world game chosen" << endl;
		b = " sectioned world ";
		break;
	case 3:
		cout << "Tabletop world game chosen" << endl;
		b = " tabletop adventure ";
		break;
	}

	return b;
}

//This function is called when the tutor variable is on and writes out the appropriate tutorial for when it is called as part of the accessability feature of the program.
//Will be updated through the course.
void tutorial(int a) {
	switch (a)
	{
	case 1:
		cout << "Tutorial 1" << endl;
	}
}
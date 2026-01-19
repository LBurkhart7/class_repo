#include "Worldorganize.h"
#include<iostream>

using namespace std;

//struct areaType {
//	string areaName;
//	int worldLocA;
//	int worldLocB;
//};

void Worldorganize::printMap() {
	for (int row = 0; row < arrayRow; row++) {
		for (int col = 0; col < arrayCol; col++) {
			cout << organizeMap[row][col] << " ";
		}
		cout << endl;
	}
}

void Worldorganize::makeMap() {
	cout << "To be worked on." << endl;
}

void Worldorganize::makeArea() {
	bool flag = false;
	int counter = 0;
	string name;
	int locA;
	int locB;
	while (flag != true) {
		cout << "Please enter the name of the area and its location in the world from the top left corner. When finished enter stop to continue." << endl;
		cin >> name >> locA >> locB;
		if (name == "stop" or name == "Stop")
			flag = true;
		/*areaList[counter].areaName = name;
		areaList[counter].worldLocA = locA;
		areaList[counter].worldLocB = locB;*/
		counter = counter + 1;
		if (counter == 10)
			flag = true;
	}
}

Worldorganize::Worldorganize() {
	//areaList[10];
	arrayRow = 10;
	arrayCol = 10;
	for (int row = 0; row < arrayRow; row++) {
		for (int col = 0; col < arrayCol; col++) {
			organizeMap[row][col] = 0;
		}
	}
}
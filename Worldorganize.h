#pragma once

class Worldorganize
{
private:
	double organizeMap[10][10];
	int arrayRow;
	int arrayCol;
public:
	//The areaType struct and the areaList array appear to need some things from chapter 12 to work
	//areaType areaList[9];
	void printMap();
	void makeMap();
	void makeArea();
	Worldorganize();
};


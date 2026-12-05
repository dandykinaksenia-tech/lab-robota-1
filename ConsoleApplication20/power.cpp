#include "power.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

void power::init(double f, double s)
{
	this->first = f;
	this->second = s;
}

void power::Read()
{
	double f, s;
	cout << "Input first: "<<endl;
	cin >> f;
	cout << endl;
	this->first = f;
	cout << "Input second: "<<endl;
	cin >> s;
	cout << endl;
	this->second = s;
	
}

void power::Display()
{
	cout << this->first << "^" <<this->second << endl;
}

double power::Power()
{
	return pow(this->first, this->second);
}

std::string power::ToString()
{
    stringstream ss;
	ss << first << "^" <<second<<"="<<Power();
	return ss.str();
}


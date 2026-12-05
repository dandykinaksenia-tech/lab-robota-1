#include <iostream>
#include "power.h"
using namespace std;

int main()
{
	power A;  // Створення об'єкта класу power
	A.Read();  // Введення значень
	A.Display();  // Виведення початкових значень
	cout << A.ToString() << endl;  // Виведення виразу та результату обчислення
	return 0;
}


#pragma once
#include <string>
class power  // Клас для роботи з піднесенням числа до степеня

{
	double first; // Число, яке підносимо до степеня
	double second; // Показник степеня
public:
	void init(double f, double s);  // Ініціалізація полів класу
	void Read();  // Введення значень з клавіатури
	void Display();   // Виведення початкових значень
	double Power();  // Обчислення результату піднесення до степеня
	std::string ToString(); // Формування рядкового представлення результату
};




































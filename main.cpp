// Лабораторная работа № 1. Вариант N22.
// Выполнил: Попков Г. Д., группа ПИ-62.
#include <iostream>
#include <clocale>
#include <windows.h>
using namespace std;
// ===== Расчётные функции варианта =====
//Cкорость от v0, a, t.
double finalSpeed(double v0, double a, double t) {
	return (v0 + a * t);
}
//Путь от v0, a, t.
double displacement(double v0, double a, double t) {
	return (v0 * t + a * t * t / 2);
}
// ===== Главная функция: меню =====
int main() {
	SetConsoleOutputCP(65001);	
	int choice;
	double v0, t, a;
	do {
		cout << "\n=== Вариант 22: расчёты для прямоугольника ===\n";
		cout << "1. Скорость конечная\n";
		cout << "2. Пройденый путь\n";
		cout << "0. Выход\n";
		cout << "Выберите пункт: ";
		cin >> choice;
		switch (choice) {
		case 1:
			cout << "Введите начальную скорость v0(м/с), ускорение a(м/с^2), время t(с): ";
			cin >> v0 >> a >> t;
			cout << "Скорость окончательная = " << finalSpeed(v0,a,t) << "м/c\n";
			break;
		case 2:
			cout << "Введите начальную скорость v0(м/с), ускорение a(м/с^2), время t(с): ";
			cin >> v0 >> a >> t;
			cout << "Путь = " << displacement(v0, a, t) << "м\n";
			break;
		case 0:
			cout << "Работа завершена.\n";
			break;
		default:
			cout << "Такого пункта нет.\n";
		}
	} while (choice != 0);
	return 0;
}

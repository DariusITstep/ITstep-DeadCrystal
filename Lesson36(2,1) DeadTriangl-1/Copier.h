#pragma once

#include "PowerDevice.h"
#include "Printer.h"
#include "Scanner.h"

class Copier : public Printer, public Scanner
{
private:

	int valueCopier;

public:

	//--- ЗВЕРНІТЬ УВАГУ, УВЕСЬ КОД Є РЕЗУЛЬТАТОМ ДОСЛІДЖЕННЯ "КРИСТАЛА СМЕРТІ" ---//
	// В кругах розробників проблема відома як - Diamond problem (створення 2х копій баз)
	 
	// Неможлива структура: link Copier -> Power = (link Copier -> Printer -> Power && link Copier -> Scanner -> Power)
	// Тут ми маємо два рівноцінні лінка, компілятор не може вибрати самостійно, втрана інваріанту...

	//Copier(int vPow, int vPrint, int vScan, int vCop) :
	//	PowerDevice(vPow), Printer(vPrint), Scanner(vScan), valueCopier(vCop) {} - two base copy...

	// Можливі знайдені костилі:
	// Ручний доступ (суттєвий шанс зламати структуру, відпадає нормальне керування дочірніми елементами)
	Copier() : Copier(0, 0, 0, 0) {}
	Copier(int pow, int scan, int print, int cop)
	{
		PowerDevice::valuePower = pow;
		Scanner::valueScanner = scan;
		Printer::valuePinter = print;
		valueCopier = cop;
	}

	// Ручний ланцюг передечі по сетерам класів (Copier::setValuePower <- Printer::setValuePower <- PowerDevice::setValuePower) 
	void setValuePower(int v) { Printer::setValuePower(v); }

	// Інших варантів як обійти "кристал смерті" не знайшов. 
	// З поточним рівнем знань вважаю краще відмовитися від наслідування ніж ліпити такі костилі.

	void show() const
	{
		std::cout << "Copier value: " << valueCopier << "\n";
		Printer::show();
		Scanner::show();
		PowerDevice::show();
	}
};








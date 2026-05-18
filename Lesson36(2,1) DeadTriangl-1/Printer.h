#pragma once

#include "PowerDevice.h"

class Printer : public PowerDevice
{
protected:

	int valuePinter;

public:

	Printer() : Printer(0) {}
	explicit Printer(int vPrint) : PowerDevice(0), valuePinter(vPrint) {}

	void setValuePower(int v) { PowerDevice::setValuePower(v); }

	void show() const
	{
		std::cout << "Printer value: " << valuePinter << "\n";
	}

};
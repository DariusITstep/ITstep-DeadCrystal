#pragma once

#include <iostream>

class PowerDevice
{
protected:

	int valuePower;

public:

	PowerDevice() : PowerDevice(0) {}
	explicit PowerDevice(int v) : valuePower(v) {}

	const int& getValuePower() const { return valuePower; }
	void setValuePower(int v) { valuePower = v; }

	void show() const
	{
		std::cout << "Power value: " << valuePower << "\n";
	}
};
#pragma once

#include "PowerDevice.h"

class Scanner : public PowerDevice
{
protected:

	int valueScanner;

public:

	Scanner() : Scanner(0) {}
	explicit Scanner(int vScan) : PowerDevice(0), valueScanner(vScan) {}

	void show() const
	{
		std::cout << "Scanner value: " << valueScanner << "\n";
	}

};
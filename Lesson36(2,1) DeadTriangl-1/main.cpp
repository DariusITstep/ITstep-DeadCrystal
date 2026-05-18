#include "PowerDevice.h"
#include "Printer.h"
#include "Scanner.h"
#include "Copier.h"

// Працюючі костилі

int main()
{
	Copier c1(1, 2, 3, 4);
	c1.show();
	std::cout << "\n";

	c1.setValuePower(1000);
	c1.show();
	std::cout << "\n";

	return 0;	
}
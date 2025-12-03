#include "DynamicLeaveClass.h"
#include <iostream>

namespace LeaveClass
{
	void Leaver::Leave(std::string& name)
	{
		std::cout << "До свидания, " << name << "! " << std::endl;
	}
}
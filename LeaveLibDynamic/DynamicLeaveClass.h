#ifndef _DYNAMICLEAVECLASS_H_
#define _DYNAMICLEAVECLASS_H_
#include <string>
#ifdef LEAVELIBDYNAMIC_EXPORTS
#define LEAVELIBDYNAMIC_API __declspec(dllexport)
#else
#define LEAVELIBDYNAMIC_API __declspec(dllimport)
#endif

namespace LeaveClass
{
	class Leaver
	{
	public:
		LEAVELIBDYNAMIC_API void Leave(std::string& name);
	};
}

#endif
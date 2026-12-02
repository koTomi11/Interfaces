#pragma once

#include <string>

class ICommandLine
{

public:

	virtual int run(std::string cmd) = 0;

};
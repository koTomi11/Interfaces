#pragma once

#include <string>
#include <functional>

using CommandArgs = std::vector<std::string>;
using CommandFunc = std::function<void(const CommandArgs&)>;

class ICommandLine
{

public:

	virtual int execute(std::string cmd) = 0;
	virtual void registerCommand(const std::string& name, CommandFunc func) = 0;
};
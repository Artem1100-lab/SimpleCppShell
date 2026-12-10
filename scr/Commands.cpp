#include "Commands.h"

Command commands[3] =
{
	{"print", print},
	{"help", help},
};

void print(const std::vector<std::string>& args)
{
	for (size_t i = 0; i < args.size(); i++)
	{
		std::cout << args[i] << "\n\n";
	}
}

void help(const std::vector<std::string>& args) {
	std::cout << "Commands: \n" << "print(arg1) - print arg1\n\n";
}

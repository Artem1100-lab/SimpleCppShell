#include "Commands.h"

Command commands[1] =
{
	{"print", print},
};

void print(std::vector<std::string> args)
{
	for (size_t i = 0; i < args.size(); i++)
	{
		std::cout << args[i];
	}
}

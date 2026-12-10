#include "Parser.h"
#include "Commands.h"

std::string command;
std::string arg;

bool isWord = true;
bool isArg = false;

void BuildWords()
{
	command.clear();
	arg.clear();
	isWord = true;
	isArg = false;

	for (size_t i = 0; i < Tokens.size(); i++)
	{
		if (Tokens[i].type == TokenType::Unknown) {
			std::cout << "\033[31mERROR. Symbol " << Tokens[i].symbol << " is unknown!\033[0m";
			return;
		}
		else
		{
			if (Tokens[i].type == TokenType::Letter && isWord == true) command.push_back(Tokens[i].symbol);
			else if (Tokens[i].type == TokenType::bBracket) { isWord = false; isArg = true; }
			else if (Tokens[i].type == TokenType::Letter && isArg == true) arg.push_back(Tokens[i].symbol);
			else if (Tokens[i].type == TokenType::eBracket) { isWord = true; isArg = false; }
		}
	}
}

void Parser()
{
	BuildWords();

	for (const auto& cmd : commands)
	{
		if (cmd.name == command)
		{
			cmd.function({ arg });
			return;
		}
		else
		{
			std::cout << "\033[31ERROR. Command: " << command << " is unknown!\033[0m";
		}
	}
}



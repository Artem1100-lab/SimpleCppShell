#include "Parser.h"
#include "Commands.h"

std::string command;
std::string arg;
short Bracket = 0;

bool isWord = true;
bool isArg = false;

void BuildWords()
{
	command.clear();
	arg.clear();
	Bracket = 0;
	isWord = true;
	isArg = false;

	for (size_t i = 0; i < Tokens.size(); i++)
	{
		if (Tokens[i].type == TokenType::Unknown) {
			std::cout << "\033[31mERROR. Symbol " << Tokens[i].symbol << " is unknown!\033[0m\n\n";
			return;
		}
		else
		{
			if (Tokens[i].type == TokenType::Letter && isWord == true) command.push_back(Tokens[i].symbol);
			else if (Tokens[i].type == TokenType::bBracket) { isWord = false; isArg = true; Bracket++; }
			else if (Tokens[i].type == TokenType::Letter && isArg == true) arg.push_back(Tokens[i].symbol);
			else if (Tokens[i].type == TokenType::eBracket) { isWord = true; isArg = false; Bracket++; }
		}
	}
}

void Parser()
{
	BuildWords();

	if (command.empty()) return;

	if (!(Bracket == 2))
	{
		std::cout << "\033[31mERROR. Command requires brackets or there are too many of them!\033[0m\n\n";
		return;
	}

	for (const auto& cmd : commands)
	{
		if (cmd.name == command)
		{
			cmd.function({ arg });
			return;
		}
	}
	std::cout << "\033[31mERROR. Command: " << command << " is unknown!\033[0m\n\n";
}

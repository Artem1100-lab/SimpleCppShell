#pragma once

#include <iostream>
#include <vector>
#include <string>

enum class TokenType
{
	Letter,
	bBracket,
	eBracket,
	Unknown
};

struct Token
{
	TokenType type;
	char symbol;
};

extern std::vector<Token> Tokens;

void Lexer(std::string& input);

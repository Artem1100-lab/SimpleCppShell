#include "Lexer.h"

Token varToken;
std::vector<Token> Tokens;

void Lexer(std::string& input)
{
	Tokens.clear();

	for (size_t i = 0; i < input.size(); i++)
	{
		if (std::isalpha(input[i])) {
			varToken = { TokenType::Letter, input[i] };
			Tokens.push_back(varToken);
		}
		else if (input[i] == '(')
		{
			varToken = { TokenType::bBracket, input[i] };
			Tokens.push_back(varToken);
		}
		else if (input[i] == ')')
		{
			varToken = { TokenType::eBracket, input[i] };
			Tokens.push_back(varToken);
		}
		else
		{
			varToken = { TokenType::Unknown, input[i] };
			Tokens.push_back(varToken);
		}
	}
}

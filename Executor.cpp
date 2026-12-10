#include "Lexer.h"
#include "Parser.h"
#include <iostream>
#include <string>

int main() {
    std::string inputUser;
    std::getline(std::cin, inputUser);
    Lexer(inputUser);
    Parser();
}
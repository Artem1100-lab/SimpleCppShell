#include "Lexer.h"
#include "Parser.h"
#include <iostream>
#include <string>

int main() {
    std::string inputUser;
    while (true)
    {
        inputUser.clear();
        std::getline(std::cin, inputUser);
        Lexer(inputUser);
        Parser();
    }
}

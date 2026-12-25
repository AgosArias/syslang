#pragma once

#include <string>
#include <vector>
#include "Token.hpp"

class Lexer
{
   public:
       std::vector<Token> tokenize(const std::string& line);
};

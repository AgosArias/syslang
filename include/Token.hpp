#pragma once

#include <string>

enum class TokenType
{
    KEYWORD,
    RESOURCE,
    NUMBER,
    UNIT,
    IDENTIFIER,
    UNKNOWN
};

struct Token
{
    TokenType type;
    std::string value;
};

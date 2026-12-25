#include "Lexer.hpp"
#include <cctype>

std::vector<Token> Lexer::tokenize(const std::string& line)
{
    std::vector<Token> tokens;
    std::size_t i = 0;

    while(i < line.size())
    {
        if(std::isspace(static_cast<unsigned char>(line[i])))
        {
            i++;
            continue;
        }

        if(std::isalpha(static_cast<unsigned char>(line[i])))
        {
            std::string word;
            while( i < line.size() && std::isalpha(static_cast<unsigned char>(line[i])))
            {
                word += line[i];
                i++;
            }

            TokenType type = TokenType::IDENTIFIER;
            if(word == "MONITOR" || word == "EVERY")
                type = TokenType::KEYWORD;
            else if(word == "s" || word == "ms" || word == "m")
                type = TokenType::UNIT;

            tokens.push_back({type,word});
            continue;
        }

        if(std::isdigit(static_cast<unsigned char>(line[i])))
        {
            std::string number;
            while(i<line.size() && std::isdigit(static_cast<unsigned char>(line[i])))
            {
                number += line[i];
                i++;
            }
            tokens.push_back({TokenType::NUMBER, number});
            continue;
        }

        tokens.push_back({
                TokenType::UNKNOWN,
                std::string(1,line[i])});
        i++;
    }
    return tokens;
}

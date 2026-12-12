//https://www.codewars.com/kata/5356ad2cbb858025d800111d/train/cpp
#include <string>
#include <vector>
#include <cctype>

std::vector<std::string> capMe(std::vector<std::string> strings)
{
    for (std::string& name : strings)
    {
        if (name.empty())
            continue;

        name[0] = std::toupper(
            static_cast<unsigned char>(name[0])
        );

        for (size_t i = 1; i < name.size(); i++)
        {
            name[i] = std::tolower(
                static_cast<unsigned char>(name[i])
            );
        }
    }

    return strings;
}

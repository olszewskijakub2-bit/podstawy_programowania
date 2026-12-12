//https://www.codewars.com/kata/56abc5e63c91630882000057
#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string test, std::string original)
{
    for (char& c : test)
        c = std::tolower(static_cast<unsigned char>(c));

    for (char& c : original)
        c = std::tolower(static_cast<unsigned char>(c));

    std::sort(test.begin(), test.end());
    std::sort(original.begin(), original.end());

    return test == original;
}

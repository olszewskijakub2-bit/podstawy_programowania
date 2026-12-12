//https://www.codewars.com/kata/59a96d71dbe3b06c0200009c/train/cpp
#include <string>

std::string generate_shape(unsigned int n)
{
    std::string result = "";

    for (unsigned int i = 0; i < n; i++)
    {
        for (unsigned int j = 0; j < n; j++)
        {
            result += '+';
        }

        if (i < n - 1)
        {
            result += '\n';
        }
    }

    return result;
}

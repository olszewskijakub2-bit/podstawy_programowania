//https://www.codewars.com/kata/5715eaedb436cf5606000381
#include <vector>
using namespace std;

int positive_sum(const vector<int>& arr) {
    int suma = 0;

    for (int x : arr) {
        if (x > 0) {
            suma += x;
        }
    }

    return suma;
}

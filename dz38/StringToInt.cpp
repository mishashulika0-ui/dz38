#include "StringToInt.h"
#include <stdexcept> 
#include <cstdlib>
using namespace std;

int safeStringToInt(const string& s) {
    try {
        size_t pos;
        int value = stoi(s, &pos);
        if (pos != s.length())
            throw invalid_argument("Invalid characters");

        return value;
    }
    catch (const invalid_argument&) {
        throw invalid_argument("Invalid numeric format");
    }
    catch (const out_of_range&) {
        throw out_of_range("Number out of int range");
    }
}

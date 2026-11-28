#include <iostream>
#include <vector>
#include <string>
#include "../include/vexar.hpp"

using namespace std;

int main()
{
    vector<string> tests = {
    "0", "0z1", "444", "0z9", "0zA",
    "0zB", "0zF", "0zJ", "0zP", "0zV",
    "0z10", "0z11", "0z19", "0z1A", "0z1V",
    "0z20", "0z2F", "0z3B", "0zA0", "0zVV",
    "0z100", "0z101", "0z10A", "0z123", "0z1VV",
    "0z200", "0zABC", "0zDEF", "0zKLM", "0zVVV",
    "0z1000", "0z1001", "0z1234", "0zABCD", "0zHELLO",
    "0zABCDE", "0z12345", "0zVVVV", "0zABCDE", "0zVVVVV",
    "0z100000", "0z100001", "0z123456", "0zABCDEF", "0zKLMNOP",
    "0zVVVVVV", "0z1234567", "0zABCDEFGH", "0zVVVVVVV", "0zVVVVVVVV"
    };

    int i = 1;
    for(auto &test : tests){
        int64_t res = StoVX(test);

        cout << "-----" << endl;
        cout << "Case: " << test << endl;
        cout << i << ". Case result: " << res << endl;
        cout << "-----" << endl;
        i++;
    }

    return 0;
}

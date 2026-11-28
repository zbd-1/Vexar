#include <iostream>
#include <cstdint>
#include <string>
#include <vector>
#include <cctype>
#include "../include/vexar.hpp"

using namespace std;

int64_t StoVX(string num){
    // A = 10, B = 11, C = 12, D = 13, E = 14, F = 15, G = 16, H = 17;
    // I = 18, J = 19, K = 20, L = 21, M = 22, N = 23, O = 24;
    // P = 25, Q = 26, R = 27, S = 28, T = 29, U = 30, V = 31;
    int s = num.size();
    if(s < 3) {return -1;}
    int64_t sum = 0; int64_t j = 0, n = 1;
    if(num[0] == '0' && num[1] == 'z'){
        for(int i = s-1; i >= 2; i--){
            if(isdigit(num[i])) {
                num[i] -= 48;
                if(i == s-1){sum += num[i];}
                else {sum += num[i] * (n<<j);}
            }
            else if(((short)num[i] - 55) >= 10 && ((short)num[i] - 55) <= 31){
                num[i] -= 55;
                if(i == s-1){sum += num[i];}
                else {sum += num[i] * (n<<j);}
            }
            j += 5;
        }
    } else return -1;
    return sum;
}

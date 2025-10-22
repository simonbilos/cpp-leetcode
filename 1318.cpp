#include <iostream>

//Runtime 0ms Beats100.00%
//Memory 7.86MB Beats35.46%

class Solution {
public:
    int minFlips(int a, int b, int c) {
        int result = 0;
        int tmp = 1;

        while ((a | b) != c) {
            if ((c & tmp)) {
                if (!(a & tmp) && !(b & tmp)) {
                    a |= tmp;
                    result++;
                }
            } else {
                if ((a & tmp)) {
                    a &= ~tmp;
                    result++;
                } 
                if ((b & tmp)){
                    b &= ~tmp;
                    result++;
                }
            }
            tmp <<= 1;
        }
        std::cout << a << b;
        return result;
    }
};

int main() {
    int a, b, c;
    std::cin >> a >> b >> c;

    Solution solution;
    std::cout << solution.minFlips(a, b, c);
    return 0;
}
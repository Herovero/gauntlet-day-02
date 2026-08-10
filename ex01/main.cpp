#include "Owned.hpp"
#include <iostream>

int fight(bool flee){
    Owned e;

    if (flee) {
        return -1;
    }

    int result = e->hp;
    return result;
}
int main() {
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}
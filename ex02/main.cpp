#include <iostream>
#include <memory>

struct Enemy { int hp = 100; };

int fight(bool flee){
    std::unique_ptr<Enemy> smartEnemy = std::make_unique<Enemy>();

    if (flee) {
        return -1;
    }

    Enemy* rawEnemy = smartEnemy.get();
    int result = rawEnemy->hp;

    return result;
}
int main() {
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}
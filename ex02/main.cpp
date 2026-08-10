#include <iostream>
#include <memory>

struct Enemy { int hp = 100; };

int fight(bool flee){
    // unique ptr is used a single ownership is sufficient within the scope
    std::unique_ptr<Enemy> owner = std::make_unique<Enemy>();

    if (flee) {
        return -1;
    }

    Enemy* observer = owner.get();
    int result = observer->hp;

    return result;
}
int main() {
    std::cout << fight(false) << ' ' << fight(true) << '\n';
}
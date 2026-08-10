#include "Owned.hpp"

Owned::Owned() : m_enemy(new Enemy()) {}

Owned::~Owned() {
    delete m_enemy;
}

// Allows e->hp syntax
Enemy* Owned::operator->() const {
    return m_enemy;
}

// Allows (*e).hp syntax
Enemy& Owned::operator*() const {
    return *m_enemy;
}


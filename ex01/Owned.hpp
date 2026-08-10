#pragma once

struct Enemy { int hp = 100; };

class Owned {
    private:
        Enemy* m_enemy;

    public:
        Owned(); // Constructor
        ~Owned(); // Deconstructor
    
        Owned(const Owned&) = delete; // Forbid copying
        Owned& operator=(const Owned&) = delete; // Guarantee double free

        Enemy* operator->() const;
        Enemy& operator*() const;
    };
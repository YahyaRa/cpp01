#include "Zombie.hpp"

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name) {
    // Single allocation for N zombies
    Zombie* horde = new Zombie[N];
    
    // Initialize each zombie with the given name
    for (int i = 0; i < N; i++) {
        horde[i].setName(name);
    }
    
    return horde;
}

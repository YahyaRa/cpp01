#include "Zombie.hpp"
#include <iostream>

int main() {
    int hordeSize = 20;
    std::string zombieName = "HordeZombie";
    
    std::cout << "=== Creating a horde of " << hordeSize << " zombies ===" << std::endl;
    Zombie* horde = zombieHorde(hordeSize, zombieName);
    
    std::cout << "\n=== Zombies announcing ===" << std::endl;
    for (int i = 0; i < hordeSize; i++) {
        horde[i].announce();
    }
    
    std::cout << "\n=== Destroying the horde ===" << std::endl;
    delete[] horde;  // CRITICAL: delete[] for arrays, not delete!
      
    std::cout << "\n=== Testing with different size ===" << std::endl;
    Zombie* smallHorde = zombieHorde(2, "SmallZombie");
    smallHorde[0].announce();
    smallHorde[1].announce();
    delete[] smallHorde;
    
    return 0;
}


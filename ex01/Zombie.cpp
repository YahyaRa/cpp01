#include "Zombie.hpp"
#include <iostream>


#include "Zombie.hpp"
#include <iostream>

// Default constructor
Zombie::Zombie() : name("Unnamed") {
    std::cout << "Zombie created (unnamed)" << std::endl;
}

// Parameterized constructor
Zombie::Zombie(std::string name) : name(name) {
    std::cout << name << " created" << std::endl;
}

// Destructor
Zombie::~Zombie() {
    std::cout << name << " is destroyed" << std::endl;
}

// Announce
void Zombie::announce(void) {
    std::cout << name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}

// Setter (to name zombies after creation)
void Zombie::setName(std::string name) {
    this->name = name;
}
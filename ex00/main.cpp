#include "Zombie.hpp"


int main() {
    std::cout << "=== Creating heap zombie ===" << std::endl;
    Zombie* heapZombie = newZombie("HeapZombie");
    heapZombie->announce();
    
    std::cout << "\n=== Creating stack zombie ===" << std::endl;
    randomChump("StackZombie");
    
    std::cout << "\n=== Heap zombie still alive ===" << std::endl;
    heapZombie->announce();
    
    std::cout << "\n=== Cleaning up ===" << std::endl;
    delete heapZombie; // Manual cleanup required!
    
    return 0;
}
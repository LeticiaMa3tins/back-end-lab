#include <iostream>
#include <string>

/**
 * Back End Labs: Memory Management 101
 * Topic: Pointers and References
 * 
 * This lab demonstrates the fundamental difference between 
 * direct value access, reference aliases, and memory pointers.
 */

int main() {
    // 1. Initial value declaration (stored in a specific memory address)
    int server_load = 25; 

    // 2. Reference: A nickname that points to the same memory location
    int &ref_load = server_load; 

    // 3. Pointer: A variable that explicitly stores the memory address of another variable
    int *ptr_load = &server_load; 

    std::cout << "--- BACK END LABS: MEMORY INSPECTION ---" << std::endl;
    std::cout << "Original Value: " << server_load << "%" << std::endl;
    std::cout << "Memory Address (via Pointer): " << ptr_load << std::endl;

    // 4. Dereferencing: Modifying the value directly in memory using the pointer
    *ptr_load = 85; 

    std::cout << "\n[SYSTEM ALERT] Memory value modified via pointer dereference." << std::endl;
    std::cout << "Current server_load: " << server_load << "%" << std::endl;
    std::cout << "Current ref_load: " << ref_load << "%" << std::endl;

    return 0;
}

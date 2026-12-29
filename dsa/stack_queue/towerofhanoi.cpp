#include <iostream>
using namespace std;

// Recursive function to solve Tower of Hanoi puzzle
void towerOfHanoi(int n, char source, char destination, char auxiliary) {
    // Base Case: If only 1 disk is left, move it directly
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << std::endl;
        return;
    }

    // Step 1: Move top n-1 disks from source to auxiliary
    towerOfHanoi(n - 1, source, auxiliary, destination);

    // Step 2: Move the nth (largest) disk from source to destination
    std::cout << "Move disk " << n << " from " << source << " to " << destination << std::endl;

    // Step 3: Move the n-1 disks from auxiliary to destination
    towerOfHanoi(n - 1, auxiliary, destination, source);
}

int main() {
    int n = 3; 
    
    std::cout << "Steps to solve Tower of Hanoi with " << n << " disks:\n";
    // A = Source, C = Destination, B = Auxiliary
    towerOfHanoi(n, 'A', 'C', 'B'); 
    
    return 0;
}

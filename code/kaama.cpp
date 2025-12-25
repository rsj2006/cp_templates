#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    const int N = 200000;  // Total numbers
    const int low = -10555, high = 109999;  // Range

    std::srand(std::time(0)); // Seed for randomness

    for (int i = 0; i < N; i++) {
        int num = low + std::rand() % (high - low + 1);
        if(i%2)
            std::cout << num << " ";
        else std::cout << -num << " ";
    }

    std::cout << std::endl;
    return 0;
}

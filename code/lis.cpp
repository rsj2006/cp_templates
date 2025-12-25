#include <iostream>

// Function to calculate the modular inverse (a^(-1) mod m)
// It returns -1 if the modular inverse does not exist
int modInverse(int a, int m) {
    int m0 = m, t, q;
    int x0 = 0, x1 = 1;

    if (m == 1)
        return 0;

    // Apply extended Euclidean Algorithm
    while (a > 1) {
        q = a / m;
        t = m;

        m = a % m, a = t;
        t = x0;
        x0 = x1 - q * x0;
        x1 = t;
    }

    // Make x1 positive
    if (x1 < 0)
        x1 += m0;

    return x1;
}

int main() {
    int j = 3;
    int x = 7;

    // Calculate modular inverse: j^(-1) mod x
    int inverse = modInverse(j, x);

    std::cout << "Modular Inverse of " << j << " modulo " << x << " is: " << inverse << std::endl;

    return 0;
}

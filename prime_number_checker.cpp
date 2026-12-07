#include <iostream>

int main() {
    int number;
    bool isPrime = true;

    std::cout << "Enter a positive integer: ";
    std::cin >> number;

    // 0 and 1 are not prime numbers
    if (number <= 1) {
        isPrime = false;
    } else {
        // Check for factors from 2 up to half of the number
        for (int i = 2; i <= number / 2; ++i) {
            if (number % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if (isPrime) {
        std::cout << number << " is a prime number." << std::endl;
    } else {
        std::cout << number << " is not a prime number." << std::endl;
    }

    return 0;
}

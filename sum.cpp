#include <iostream>  // For input/output

int main() {
    int a, b, sum;

    std::cout << "Enter first number: ";
    std::cin >> a;  // Take input for 'a'

    std::cout << "Enter second number: ";
    std::cin >> b;  // Take input for 'b'

    sum = a + b;  // Calculate sum

    std::cout << "Sum = " << sum << std::endl;  // Print result

    return 0;  // Exit program
}

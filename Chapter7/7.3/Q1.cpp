#include <iostream>

int main() {
    int smaller {};
    int larger {};
    std::cout << "Enter an integer: ";
    std::cin >> smaller;
    std::cout << "Enter a larger integer: ";
    std::cin >> larger;

    if ( smaller > larger ) {
        int temp_smaller {};
        temp_smaller = larger; // since 'larger' has a larger value than 'smaller'
        larger = smaller;
        smaller = temp_smaller;
    } // 'temp_smaller' is dead here.
    std::cout << "Swapping the values ( assuming the second integer inputted was smaller) " << "\n";
    std::cout << "The smaller value is " << smaller << " \n";
    std::cout << "The larger value is " << larger << "\n";
} // 'smaller' and 'larger' is dead here

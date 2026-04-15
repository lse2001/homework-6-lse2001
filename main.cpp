#include <iostream>
#include "myvectors.h"

int main() {
    std::vector<int> myvector;
    int choice = 0;

    std::cout << "Enter a number from 1 to 6 to select an option.\n";

    while (choice != 6) {
        std::cout << "\nMenu:\n";
        std::cout << "1. Randomize data\n";
        std::cout << "2. Print data\n";
        std::cout << "3. Find value\n";
        std::cout << "4. Halve data\n";
        std::cout << "5. Weird concatenate\n";
        std::cout << "6. Quit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            int n;
            std::cout << "Enter n: ";
            std::cin >> n;

            myvector = randomVector(n);
        }

        else if (choice == 2) {
            std::cout << myvector << std::endl;
        }

        else if (choice == 3) {
            int x;
            std::cout << "Enter value to find: ";
            std::cin >> x;

            int index = findValue(myvector, x);

            if (index != -1) {
                std::cout << x << " found at index " << index << std::endl;
            } else {
                std::cout << x << " is not in the data" << std::endl;
            }
        }

        else if (choice == 4) {
            halve(myvector);
        }

        else if (choice == 5) {
            std::vector<int> other = randomVector(myvector.size());

            std::vector<int> result = myvector + other;

            std::cout << result << std::endl;
        }

        else if (choice == 6) {
            std::cout << "Exiting program.\n";
        }

        else {
            std::cout << "Invalid choice.\n";
        }
    }

    return 0;
}
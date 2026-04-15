#include "myvectors.h"
#include <random>
#include <ostream>

std::vector<int> randomVector(size_t n) {
    std::vector<int> result;

    // random setup
    // rd = random_device, used to get a random seed from the system
    // eng = random engine, uses the seed from rd to generate a sequence of random numbers
    // dist = distribution that limits the random numbers to the range [0, n-1]
    // When we call dist(eng), it produces a random number in that range
    std::random_device rd;
    std::default_random_engine eng(rd());
    std::uniform_int_distribution<int> dist(0, n-1);

    // n controls how many elements are in the vector
    // dist(0, n - 1) controls what values those elements can be

    // fill vector
    for (size_t i = 0; i < n; ++i) {
        result.push_back(dist(eng));
    }

    return result;
}

std::ostream& operator<<(std::ostream& lhs, const std::vector<int>& rhs) {
    bool first = true;

    for (int value : rhs) {
        if (!first) {
            lhs << ", ";
        }
        lhs << value;
        first = false;
    }

    return lhs;
}

int findValue(const std::vector<int>& values, int x) {
    int index = 0;

    std::vector<int>::const_iterator it;

    for (it=values.begin(); it != values.end(); ++it) {
        if (*it == x) {
            return index;
        }
        ++index;
    }

    return -1;
}

void halve(std::vector<int>& values) {
    std::vector<int>::iterator it;

    for (it = values.begin(); it != values.end(); ++it) {
        *it = *it / 2;
    }
}

std::vector<int> operator+(const std::vector<int>& lhs, const std::vector<int>& rhs) {
    std::vector<int> result;

    std::vector<int>::const_iterator it;

    // Add odd elements from lhs
    for (it = lhs.begin(); it != lhs.end(); ++it) {
        if (*it % 2 != 0) {
            result.push_back(*it);
        }
    }

    // Add even elements from rhs
    for (it = rhs.begin(); it != rhs.end(); ++it) {
        if (*it % 2 == 0) {
            result.push_back(*it);
        }
    }

    return result;
}
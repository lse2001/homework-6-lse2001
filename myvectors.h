//
// Created by Lucas Seitz on 4/15/26.
//

#ifndef MYVECTORS_H
#define MYVECTORS_H


#include <vector>
#include <cstddef> // for size_t

std::vector<int> randomVector(size_t n);
std::ostream& operator<<(std::ostream& lhs, const std::vector<int>& rhs);
int findValue(const std::vector<int>& values, int x);
void halve(std::vector<int>& values);
std::vector<int> operator+(const std::vector<int>& lhs, const std::vector<int>& rhs);

#endif //MYVECTORS_H

//HEADER//

#ifndef HEADER_H
#define HEADER_H

#include <cstdlib>
#include <iostream>
#include <string.h>
#include <vector>
#include <cmath>

std::vector get_values();
double mean_value(std::vector);
double standard_deviation(double&);
double variance(std::vector&, double&);
#endif//HEADER_H
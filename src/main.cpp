//MAIN//
#include "header.h"

int main()
{
    std::vector values = get_values();
    double mean_value = mean_value(values);
    std::cout << mean_value << std::endl;
    double variance = variance(values, mean_value);
    std::cout << variance << std::endl;
    double standard_deviation = standard_deviation(variance);
    std::cout << standard_deviation << std::endl;

    return 0;
}
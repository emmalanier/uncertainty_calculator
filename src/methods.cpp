//METHODS//
#include "header.h"

std::vector get_values()
{
    std::vector result;
    int values_number;
    double u_input;

    std::cout << "How many values ?" << std::endl;
    std::cin >> values_number;

    for(int i=0; i<values_number)
    {
        std::cout << "Enter measure #" << i+1 <<":"<< std::endl;
        std::cin << u_input;
        
        result[i] = u_input;
    }

    return result;
}

double mean_value(std::vector& values)
{
    double result;
    double values_summed;

    //Getting measured values


    //Calculating mean value
    for(int i=0; i<values.size())
    {
        values_summed += values[i];
    }

    result = values_summed/(1.0*(values.size-1));

    return result;
}

double standard_deviation()
{

}

double variance()
{
    double result;
    double summed_sq_diff;
    return result;
}

double statistical_dispersion()
{

}
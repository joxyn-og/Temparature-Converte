#include "../include/functions.hpp"

double convertCelicuis(double &degreesFerenheit)
{
    double celicuis;
    celicuis = ((degreesFerenheit - 32) * (5.0 / 9.0));
    return celicuis;
}

double convertFerenheit(double &degreesCelicuis)
{
    double ferenheit;
    ferenheit = (degreesCelicuis * (9.0 / 5.0) + 32);
    return ferenheit;
}
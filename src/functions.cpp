#include "../include/functions.hpp"

double convertCelicuis(double &degreesFerenheit)
{
    int celicuis;
    celicuis = ((degreesFerenheit - 32) * (5.0 / 9.0));
    return celicuis;
}

double convertFerenheit(float &degreesCelicuis)
{
    int ferenheit;
    ferenheit = (degreesCelicuis * (9.0 / 5.0) + 32);
    return ferenheit;
}
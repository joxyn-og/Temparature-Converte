#include "./include/functions.hpp"
#include <iostream>

int main()
{
    bool running{true};
    while (running) 
    {
        std::cout << 
            "[TEMPERATURE CONVERTER]\n" <<
            "|---------------------\n"
            "[1]-convert celicuis\n" << 
            "[2]-convert ferenheit\n" <<
            "[3]-exit\n";
        
        int option;
        std::cout << "Enter Option: ";
        std::cin >> option;

        if(option == 1)
        {
            double degreesFerenheit;
            std::cout << "Enter a digit: ";
            std::cin >> degreesFerenheit;

            std::cout << degreesFerenheit << " to celicuis is " << convertCelicuis(degreesFerenheit) << std::endl;
            continue;
        }
        else if(option == 2)
        {
            double degreesCelicuis;
            std::cout << "Enter a digit: ";
            std::cin >> degreesCelicuis;

            std::cout << degreesCelicuis << " to ferenheit is " << convertFerenheit(degreesCelicuis) << std::endl;
            continue;
        }
        else if(option == 3)
        {
            std::cout << "Program Closing...\n";
            running = false;
            break;
        }
        else
        {
            std::cout << "Option not available!\n";
            continue;
        }
    }
}
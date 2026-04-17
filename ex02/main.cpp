#include "Array.hpp"

int     main(void)
{
    Array<int> tab(5);
    tab[0] = 1;
    tab[1] = 2;
    tab[2] = 3;
    tab[3] = 4;
    tab[4] = 5;
    std::cout << tab[0] << " " << tab[1] << " " << tab[2] << " " << tab[3] << " " << tab[4] << std::endl;
    tab[0] = 5;
    tab[1] = 4;
    tab[2] = 3;
    tab[3] = 2;
    tab[4] = 1;
    std::cout << tab[0] << " " << tab[1] << " " << tab[2] << " " << tab[3] << " " << tab[4] << std::endl;

    
    Array<std::string> string_tab(5);
    string_tab[0] = "hello";
    string_tab[1] = "je";
    string_tab[2] = "m";
    string_tab[3] = "appelle";
    string_tab[4] = "Fedor";
    std::cout << string_tab[0] << " " << string_tab[1] << " " << string_tab[2] << " " << string_tab[3] << " " << string_tab[4] << std::endl;
    
    unsigned int taille = string_tab.size();
    std::cout << "taille : " << taille << std::endl;

    try
    {
        std::cout << string_tab[65] << std::endl;
    }
    catch (const Array<std::string>::OutOfBoundsException &e)
    {
        std::cout << "erreur de index" << std::endl;
        std::cout << e.what() << std::endl;
    }
    return (0);
}
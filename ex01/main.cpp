#include "iter.hpp"

void    plus_7_and_write(int &nombre)
{
    int result = nombre + 7;
    std::cout << result << std::endl;
}


void    ecrire_a_l_envers(std::string &str)
{
    int i = str.length();

    while (i >= 0)
    {
        std::cout << str[i];
        i--;
    }
    std::cout << std::endl;
}

int main(void)
{
    int tab[] = {1, 2, 3, 4, 5, 6};
    iter(tab, 6, &plus_7_and_write);
    
    std::string hello[3] = {"je", "suis", "Fedor"};
    iter(hello, 3, &ecrire_a_l_envers);
    return (0);
}
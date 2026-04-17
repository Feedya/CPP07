
#include "whatever.hpp"

int main( void )
{
	int a = 10;
	int b = 20;

    std::cout << "a : " << a << " | b : " << b << std::endl;
	::swap(a, b);
    std::cout << "a : " << a << " | b : " << b << std::endl;

    std::cout << "min entre a et b : " << ::min(a, b) << std::endl;
    std::cout << "max entre a et b : " << ::max(a, b) << std::endl;

	std::string string1 = "chaine1";
	std::string string2 = "chaine2";

	std::cout << "string1 : " << string1 << " | string2 : " << string2 << std::endl;
    ::swap(string1, string2);
	std::cout << "string1 : " << string1 << " | string2 : " << string2 << std::endl;

	std::cout << "min entre les chaines :" << ::min(string1, string2) << std::endl;
	std::cout << "max entre les chaines : " << ::max(string1, string2) << std::endl;
	return 0;
}
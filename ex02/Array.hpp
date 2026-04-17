#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <iostream>
# include <exception>

template <typename T>
class Array
{
	private:
		T				*_arr;
		unsigned int	_size;
	public:
		// Constructors
		Array();
		Array(unsigned int n);
		Array(Array const &copy);
		~Array();

		// Operators
		Array			&operator=(Array const &copy);
        //faut 2 constructeur parceque ils renvoient une valeur
        //qu on peut modifier ou pas dependant du static
		T				&operator[](unsigned int i);
		T const			&operator[](unsigned int i) const;

		// Methods
		unsigned int	size() const;
	
		// Exceptions
		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char *what() const throw();
		};

};

//on doit inclure le array.tpp parceque c est un style de fichier
//qu on ne doit pas compiler
//on doit l inclure dans le .hpp

//on doit IMPERATIVEMENT l inclure a la fin
//pour garder l ordre
//premierement on dis que cest fonctions existe
//apres le compilateur lis le corp des fonctions
#include "Array.tpp"


#endif
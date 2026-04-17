
#ifndef ITER_HPP
# define ITER_HPP

# include<iostream>

//cette fonction va executer la fonctions sur chaque arguments dans mon tableau
template<typename T_array, typename T_function>
void iter(T_array *array, const size_t length, T_function function)
{
	for (size_t i = 0; i < length; i++)
	{
		function(array[i]);
	}
}

/*template<typename T_array>
void iter(T_array *array, const size_t length, void (*function)(T_array&))
{
    for (size_t i = 0; i < length; ++i)
    {
        function(array[i]);
    }
}*/

#endif
#ifndef WHATEVER_HPP
# define WHATEVER_HPP

# include<iostream>

//le typename T veut dire que 
//le T peut etre n importe quoi
//il faut ecrire template<typename T>
//juste en dessus d une fonction qui sera la recette

//si on doit traduire "template<typename T>"
//template : pochoir, en mode la forme generale de notre T

//typename: sera une promesse au compilateur que le T sera une variable
//n importe la quelle

//CA PEUT ETRE N IMPORTE QUELLE TYPE
//meme une classe une struct etc

//si on a une fonciton qui prend 2 T les deux T doivent etre de meme type
//sinon il y aura une erreur de compilation
//si on veut prendre 2 variavle differente faudra faire une deuxieme template
//template<typename T, typename U>

//si les templates se trouvent dans un .cpp
//le compilateur ne va pas faire de code machine (pas traduire)
template<typename T>
T max(const T &a, const T &b)
{
    if (a == b)
        return b;
    if (a > b)
        return (a);
    else
        return (b);
}


template<typename T>
T min(const T &a, const T &b)
{
    if (a == b)
        return b;
    if (a < b)
        return (a);
	else
        return (b);
}

template<typename T>
void swap(T &a, T &b)
{
    T tmp = a;
    a = b;
    b = tmp;
}

#endif
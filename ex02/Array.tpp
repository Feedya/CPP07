#ifndef ARRAY_TPP
# define ARRAY_TPP

// Constructors
template <typename T>
Array<T>::Array()
{
    this->_arr = NULL;
    this->_size = 0;
}

template <typename T>
Array<T>::Array(unsigned int n)
{
    this->_size = n;
    //en cpp quand on new qqc sans les ()
    //ca sera une valeur random mais si on les mets ()
    //ca sera une valeur par defaut pour un int ca sera 0
    this->_arr = new T[n]();
}

template <typename T>
Array<T>::Array(Array const &copy)
{
    this->_size = copy._size;
    //ici je peux ne pas mettre les () parceque de toute facon
    //je vais remplis se que j ai malloc
    this->_arr = new T[this->_size];
	for (unsigned int i = 0; i < _size; i++)
		_arr[i] = copy._arr[i];
}

template <typename T>
Array<T>::~Array()
{
	delete [] _arr;
}

// Operators
template <typename T>
Array<T> &Array<T>::operator=(Array const &copy)
{
	if (this != &copy)
	{
		delete [] _arr;
		this->_size = copy._size;
		this->_arr = new T[this->_size];
		for (unsigned int i = 0; i < this->_size; i++)
			this->_arr[i] = copy._arr[i];
	}
	return (*this);
}

template <typename T>
T &Array<T>::operator[](unsigned int i)
{
    //on ne met pas de verification negatifs
    //parceque i est unsigned
    if (i >= _size)
		throw OutOfBoundsException();
	return (_arr[i]);
}

template <typename T>
T const &Array<T>::operator[](unsigned int i) const
{
    if (i >= _size)
		throw OutOfBoundsException();
	return (_arr[i]);
}

// Methods
template <typename T>
unsigned int Array<T>::size() const
{
	return (_size);
}

// Exceptions
template <typename T>
const char *Array<T>::OutOfBoundsException::what() const throw()
{
	return ("Index trop grand");
}

#endif
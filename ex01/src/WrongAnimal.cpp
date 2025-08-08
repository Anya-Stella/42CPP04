#include "../include/WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("WrongAnimal")
{
	std::cout << "WrongAnimal constructed.\n";
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : _type(other._type)
{
	std::cout << "WrongAnimal copied\n";
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &rhs)
{
	if (this != &rhs)
		_type = rhs._type;
	
	std::cout << "WrongAnimal assigned\n";
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout <<"WrongAnimal destroyed\n";
}

std::string WrongAnimal::getType() const
{
	return (_type);
}

void WrongAnimal::makeSound() const
{
	std::cout << "(byao byao byao)\n";
}

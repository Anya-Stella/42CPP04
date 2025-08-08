#include "../include/Animal.hpp"

Animal::Animal() : _type("Animal")
{
	std::cout << "Animal constructed.\n";
}

Animal::Animal(const Animal &other) : _type(other._type)
{
	std::cout << "Animal copied\n";
}

Animal &Animal::operator=(const Animal &rhs)
{
	if (this != &rhs)
		_type = rhs._type;
	
	std::cout << "Animal assigned\n";
	return (*this);
}

Animal::~Animal()
{
	std::cout <<"Animal destroyed\n";
}

std::string Animal::getType() const
{
	return (_type);
}

// void Animal::makeSound() const
// {
// 	std::cout << "(byao byao byao)\n";
// }

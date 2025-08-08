#include "../include/Dog.hpp"

Dog::Dog()
{
	_type = "Dog";
	std::cout << "Dog constructed,\n";
}

Dog::Dog(const Dog& other) : Animal(other)
{
	std::cout << "Dog Copied.\n";
}

Dog& Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
		Animal::operator=(rhs);
	std::cout << "Dog assigned .\n";
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Dog destroyed.\n";
}

void	Dog::makeSound() const
{
	std::cout << "Woof!Woof!!!\n";
}

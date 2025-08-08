#include "../include/Dog.hpp"

Dog::Dog() : _brain(new Brain())
{
	_type = "Dog";
	std::cout << "Dog constructed,\n";
}

Dog::Dog(const Dog& other) : Animal(other), _brain(new Brain(*other._brain))
{
	std::cout << "Dog Copied.\n";
}

Dog& Dog::operator=(const Dog& rhs)
{
	if (this != &rhs)
	{
		Animal::operator=(rhs);

		delete _brain;
		_brain = new Brain(*rhs._brain);
	}
	std::cout << "Dog assigned .\n";
	return (*this);
}

Dog::~Dog()
{
	delete _brain;
	std::cout << "Dog destroyed.\n";
}

void	Dog::makeSound() const
{
	std::cout << "Woof!Woof!!!\n";
}

const Brain* Dog::brain() const
{
	return (_brain);
}

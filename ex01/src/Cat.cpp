#include "../include/Cat.hpp"

Cat::Cat() : _brain(new Brain())
{
	_type = "Cat";
	std::cout << "Cat constructed,\n";
}

Cat::Cat(const Cat& other) : Animal(other), _brain(new Brain(*other._brain))
{
	std::cout << "Cat Copied.\n";
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
	{
		Animal::operator=(rhs);

		delete _brain;
		_brain = new Brain(*rhs._brain);
	}
	std::cout << "Cat assigned .\n";
	return (*this);
}

Cat::~Cat()
{
	delete _brain;
	std::cout << "Cat destroyed.\n";
}

void	Cat::makeSound() const
{
	std::cout << "Meow! Meowwwwwwwwwwwwwwwww!\n";
}

const Brain* Cat::brain() const
{
	return (_brain);
}



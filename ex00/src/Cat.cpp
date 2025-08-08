#include "../include/Cat.hpp"

Cat::Cat()
{
	_type = "Cat";
	std::cout << "Cat constructed,\n";
}

Cat::Cat(const Cat& other) : Animal(other)
{
	std::cout << "Cat Copied.\n";
}

Cat& Cat::operator=(const Cat& rhs)
{
	if (this != &rhs)
		Animal::operator=(rhs);
	std::cout << "Cat assigned .\n";
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Cat destroyed.\n";
}

void	Cat::makeSound() const
{
	std::cout << "Meow! Meowwwwwwwwwwwwwwwww!\n";
}




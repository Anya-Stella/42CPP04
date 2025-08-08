#include "../include/WrongCat.hpp"

WrongCat::WrongCat()
{
	_type = "WrongCat";
	std::cout << "WrongCat constructed,\n";
}

WrongCat::WrongCat(const WrongCat& other) : WrongAnimal(other)
{
	std::cout << "WrongCat Copied.\n";
}

WrongCat& WrongCat::operator=(const WrongCat& rhs)
{
	if (this != &rhs)
		WrongAnimal::operator=(rhs);
	std::cout << "WrongCat assigned .\n";
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destroyed.\n";
}

void	WrongCat::makeSound() const
{
	std::cout << "Meow! Meowwwwwwwwwwwwwwwww!\n";
}


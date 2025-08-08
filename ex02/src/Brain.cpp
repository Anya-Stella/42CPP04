#include "../include/Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain constructed\n";
}

Brain::Brain(const Brain& other)
{
	for(int i = 0; i < 100; i++)
		ideas[i] = other.ideas[i];
	std::cout << "Brain Cpoied.\n";
}

Brain& Brain::operator=(const Brain& rhs)
{
	if (this != &rhs)
	{
		for(int i = 0; i < 100; i++)
			ideas[i] = rhs.ideas[i];
	}
	std::cout << "Brain assigned.\n";
	return (*this);
}

Brain::~Brain()
{
	std::cout << "Brain destroyed.\n";
}


/* behave */
const std::string	&Brain::getIdea(int i) const
{
	return (ideas[i]);
}

void	Brain::setIdea(int i, const std::string &s)
{
	ideas[i] = s;
}

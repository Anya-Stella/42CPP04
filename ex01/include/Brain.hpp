#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <iostream>

class Brain
{
private:
	/* data */
	std::string	ideas[100];

public:
	Brain();
    Brain(const Brain& other);
    Brain& operator=(const Brain& rhs);
    ~Brain();

	/* behave */
	const std::string	&getIdea(int i) const;
	void	setIdea(int i, const std::string &s);
};

#endif
#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class Dog : public Animal
{
public:
	Dog();
    Dog(const Dog& other);
    Dog& operator=(const Dog& rhs);
    ~Dog();

	// behave
	void makeSound() const;
};

#endif
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    //　leak　confirmation
    const int N = 4;
    Animal* zoo[N];

	std::cout << "\n\n-----------------------\n\n";

    for (int i = 0; i < N; ++i)
        zoo[i] = (i < N/2) ? static_cast<Animal*>(new Dog()) : static_cast<Animal*>(new Cat());

    for (int i = 0; i < N; ++i) zoo[i]->makeSound();
    for (int i = 0; i < N; ++i) delete zoo[i];

	std::cout << "\n\n-----------------------\n\n";

	// deep copy　confirmation ///////////////////////////////////
    Dog d1;
    d1.brain()->getIdea(0);

    // set idea
    const_cast<Brain*>(d1.brain())->setIdea(0, "bone");

    Dog d2 = d1;
    const_cast<Brain*>(d2.brain())->setIdea(0, "ball");

    // check the idea0, we can find different

	std::cout << "\n\n-----------important things------------\n\n";
    std::cout << "d1 idea0: " << d1.brain()->getIdea(0) << "\n"; // bone
    std::cout << "d2 idea0: " << d2.brain()->getIdea(0) << "\n"; // ball
	std::cout << "\n\n-----------------------\n\n";

    return 0;
}
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    // const Animal* meta = new Animal();

    const Animal* d = new Dog();
    const Animal* c = new Cat();



    std::cout << d->getType() << "\n";
    std::cout << c->getType() << "\n";
    d->makeSound();
    c->makeSound();

    delete d;
    delete c;
}
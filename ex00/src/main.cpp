

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main() {
    std::cout << "=== Correct Polymorphism ===\n";
    const Animal* meta = new Animal();
    const Animal* dog = new Dog();
    const Animal* cat = new Cat();

    std::cout << dog->getType() << "\n";
    std::cout << cat->getType() << "\n";

    cat->makeSound();
    dog->makeSound();
    meta->makeSound();

    delete meta;
    delete dog;
    delete cat;





    std::cout << "\n=== Wrong Polymorphism ===\n";
    const WrongAnimal* wmeta = new WrongAnimal();
    const WrongAnimal* wcat  = new WrongCat();

    std::cout << wcat->getType() << "\n";
    wmeta->makeSound();
    wcat->makeSound();

    delete wmeta;
    delete wcat;

    return 0;
}
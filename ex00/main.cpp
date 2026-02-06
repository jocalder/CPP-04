/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 11:12:07 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/06 11:31:31 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    std::cout << "========== SUBJECT TEST ==========" << std::endl;

    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << std::endl;
    std::cout << i->getType() << std::endl;

    i->makeSound();
    j->makeSound();
    meta->makeSound();

    delete meta;
    delete j;
    delete i;

    std::cout << "\n========== DIRECT OBJECTS ==========" << std::endl;

    Dog dog;
    Cat cat;

    dog.makeSound();
    cat.makeSound();

    std::cout << "\n========== COPY & ASSIGNMENT ==========" << std::endl;

    Dog dog2(dog);
    Cat cat2;
    cat2 = cat;

    dog2.makeSound();
    cat2.makeSound();

    std::cout << "\n========== POLYMORPHISM ARRAY ==========" << std::endl;

    const Animal* animals[4];
    animals[0] = new Dog();
    animals[1] = new Cat();
    animals[2] = new Dog();
    animals[3] = new Cat();

    for (int i = 0; i < 4; i++)
        animals[i]->makeSound();

    for (int i = 0; i < 4; i++)
        delete animals[i];

    std::cout << "\n========== WRONG POLYMORPHISM ==========" << std::endl;

    const WrongAnimal* wrong = new WrongCat();
    std::cout << wrong->getType() << std::endl;
    wrong->makeSound();

    delete wrong;

    std::cout << "\n========== END OF TESTS ==========" << std::endl;
    return 0;
}

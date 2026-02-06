/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:51:48 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/06 12:54:57 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
    std::cout << "========== SUBJECT TEST ==========" << std::endl;

    const Animal* j = new Dog();
    const Animal* i = new Cat();

    delete j;
    delete i;

    std::cout << "\n========== ARRAY TEST ==========" << std::endl;

    const int size = 6;
    Animal* animals[size];

    for (int i = 0; i < size / 2; i++)
        animals[i] = new Dog();
    for (int i = size / 2; i < size; i++)
        animals[i] = new Cat();

    for (int i = 0; i < size; i++)
        animals[i]->makeSound();

    for (int i = 0; i < size; i++)
        delete animals[i];

    std::cout << "\n========== DEEP COPY TEST ==========" << std::endl;

    Dog original;
    original.getBrain()->setIdea(0, "I want a bone");

    Dog copy(original);
    copy.getBrain()->setIdea(0, "I want a steak");

    std::cout << "Original idea: "
              << original.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copy idea: "
              << copy.getBrain()->getIdea(0) << std::endl;

    return 0;
}

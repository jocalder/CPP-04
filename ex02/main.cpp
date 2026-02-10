/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 11:12:14 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/09 11:36:28 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include "Cat.hpp"

int main()
{
	std::cout << "BASIC TEST" << std::endl;

	const Animal* dog = new Dog();
	const Animal* cat = new Cat();

	dog->makeSound();
	cat->makeSound();
	delete dog;
	delete cat;

	std::cout << "\nARRAY TEST" << std::endl;

	const int size = 4;
	Animal* animals[size];

	for (int i = 0; i < size / 2; i++)
		animals[i] = new Dog();
	for (int i = size / 2; i < size; i++)
		animals[i] = new Cat();
	for (int i = 0; i < size; i++)
		animals[i]->makeSound();
	for (int i = 0; i < size; i++)
		delete animals[i];

	std::cout << "\nDEEP COPY TEST" << std::endl;

	Dog original;
	original.getBrain()->setIdea(0, "Protect the house");

	Dog copy(original);
	copy.getBrain()->setIdea(0, "Sleep on the sofa");

	std::cout << "Original idea: "
			<< original.getBrain()->getIdea(0) << std::endl;
	std::cout << "Copy idea: "
			<< copy.getBrain()->getIdea(0) << std::endl;
	return (0);
}

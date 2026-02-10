/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:14:04 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/10 11:31:19 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MateriaSource.hpp"
#include "Character.hpp"
#include "Ice.hpp"
#include "Cure.hpp"

int	main()
{
	std::cout << "SUBJECT TEST" << std::endl;

	IMateriaSource* src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter* me = new Character("me");

	AMateria* tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter* bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;

	std::cout << "\nEXTRA TESTS" << std::endl;

	Character a("Alice");
	Character b("Bob");

	AMateria* ice = new Ice();
	a.equip(ice);

	std::cout << "\ndeep dopy" << std::endl;
	Character c(a);
	a.use(0, b);
	c.use(0, b);

	a.unequip(0);
	c.use(0, b);

	delete ice;

	return (0);
}

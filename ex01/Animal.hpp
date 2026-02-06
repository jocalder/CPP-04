/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 12:27:02 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/06 12:27:12 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
#define ANIMAL_HPP

#include <iostream>
#include <string>

class	Animal
{
	protected:
		std::string		type;
	public:
		Animal();
		Animal(const Animal &other);
		Animal& operator=(const Animal& other);
		virtual ~Animal();

		virtual void	makeSound() const;
		std::string		getType() const;
};

#endif
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 12:05:08 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/09 12:12:36 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Amateria.hpp"
#include "ICharacter.hpp"

AMateria::AMateria(const std::string type): type(type) {}

Amateria::Amateria(const AMateria& other)
{
	if (this != &other)
		type = other.type;
	return (*this);
}

Amateria::~Amateria() {}

std::string const	&Amateria::getType() const
{
	return (type);
}

void	Amateria::use(ICharacter& target)
{
	(void)target;
}
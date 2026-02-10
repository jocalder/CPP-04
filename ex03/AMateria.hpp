/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jocalder <jocalder@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 11:58:54 by jocalder          #+#    #+#             */
/*   Updated: 2026/02/09 12:04:41 by jocalder         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AMATERIA_HPP
#define AMATERIA_HPP

#include <iostream>
#include <string>

class ICharacter;

class AMateria
{
	protected:
		std::string		type;
	public:
		AMateria(const std::string type);
		Amateria(const AMateria& type);
		Amateria& operator=(const AMateria& other);
		virtual ~AMateria();

		std::string const	&getType() const;
		virtual	AMateria&	clone() const = 0;
		virtual void		use(ICharacter& target);
};

#endif
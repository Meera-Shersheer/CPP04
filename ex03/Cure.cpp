/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:09:02 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:08:02 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cure.hpp"


Cure::Cure()
{
	this->type = "cure";
	std::cout<< "The default constructor of Cure is called" << std::endl;
}

Cure::Cure(const Cure& instance): AMateria(instance)
{
	std::cout<< "The Copy constructor of Cure is called" << std::endl;
}

Cure& Cure::operator=(const Cure& instance)
{
	if (this != &instance)
	{
		this->type = instance.type;
	}
	std::cout<< "The Assignment operator of Cure is called" << std::endl;
	return (*this);
}

Cure::~Cure()
{
	std::cout<< "The destructor of Cure is called" << std::endl;
}
	
AMateria* Cure::clone() const
{
	AMateria *clone_copy = new Cure(*this);
	return (clone_copy);
}

void Cure::use(ICharacter& target)
{
	std::cout << "* heals "<<
	target.getName() <<"’s wounds *"<< std::endl;
}
/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 15:49:40 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:02:02 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AMateria.hpp"

AMateria::AMateria()
{
	this->type = "Deafault Material";
	std::cout<< "The default constructor of AMateria is called" << std::endl;
}

AMateria::AMateria(std::string const & type)
{
	this->type = type;
	std::cout<< "The parametrized constructor of AMateria is called" << std::endl;
}

AMateria::AMateria(const AMateria& instance)
{
	this->type = instance.type;
	std::cout<< "The Copy Constructor of AMateria is called" << std::endl;
}

AMateria& AMateria::operator=(const AMateria& instance)
{
	if (this != &instance)
	{
		this->type = instance.type;
	}
	std::cout<< "The Assignment operator of AMateria is called" << std::endl;
	return (*this); 
}

AMateria::~AMateria()
{
	std::cout<< "The destructor of AMateria is called" << std::endl;
}

//Returns the materia type
std::string const & AMateria::getType() const
{
	return (this->type);
}

void AMateria::use(ICharacter& target)
{
	std::cout << "* material "<< this->getType() << 
	" is used on" <<
	target.getName() <<" *"<< std::endl;
}

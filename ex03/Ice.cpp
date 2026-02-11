/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:30:08 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 20:09:22 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Ice.hpp"

Ice::Ice()
{
	this->type = "ice";
	std::cout<< "The default constructor of Ice is called" << std::endl;
}

Ice::Ice(const Ice& instance): AMateria(instance)
{
	std::cout<< "The Copy constructor of Ice is called" << std::endl;
}

Ice& Ice::operator=(const Ice& instance)
{
	if (this != &instance)
	{
		AMateria::operator=(instance);
	}
	std::cout<< "The Assignment operator of Ice is called" << std::endl;
	return (*this);
}

Ice::~Ice()
{
	std::cout<< "The destructor of Ice is called" << std::endl;
}
	
AMateria* Ice::clone() const
{
	AMateria *clone_copy = new Ice(*this);
	return (clone_copy);
}

void Ice::use(ICharacter& target)
{
	std::cout << "* shoots an ice bolt at "<<
	target.getName() <<" *"<< std::endl;
	
}
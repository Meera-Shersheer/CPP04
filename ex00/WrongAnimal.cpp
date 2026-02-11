/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongAnimal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:54:48 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/09 21:28:29 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
{
	this->type = "WrongAnimal";
	std::cout << "Default Constructor of WrongAnimal is called" << std::endl;
}

WrongAnimal::WrongAnimal(const std::string& type)
{
	this->type = type;
	std::cout << "Parametrized Constructor of WrongAnimal is called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& instance)
{
	this->type = instance.type;
	std::cout << "Copy Constructor of WrongAnimal is called" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& instance)
{
	if (this != &instance)
	{
		this->type = instance.type;
	}
	std::cout << "WrongAnimal assignment operator called" << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "Destructor of WrongAnimal is called" << std::endl;
}


std::string WrongAnimal::getType(void) const
{
	return (this->type);
}


void WrongAnimal::makeSound() const
{
    std::cout << "WrongAnimal sound" << std::endl;
}

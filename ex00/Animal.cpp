/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 20:54:48 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/10 21:56:24 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal()
{
	this->type = "Animal";
	std::cout << "Default Constructor of Animal is called" << std::endl;
}

Animal::Animal(const std::string& type)
{
	this->type = type;
	std::cout << "Parametrized Constructor of Animal is called" << std::endl;
}

Animal::Animal(const Animal& instance)
{
	this->type = instance.type;
	std::cout << "Copy Constructor of Animal is called" << std::endl;
}

Animal& Animal::operator=(const Animal& instance)
{
	if (this != &instance)
	{
		this->type = instance.type;
	}
	std::cout << "Animal assignment operator called" << std::endl;
	return (*this);
}

Animal::~Animal()
{
	std::cout << "Destructor of Animal is called" << std::endl;
}


std::string Animal::getType(void) const
{
	return (this->type);
}


void Animal::makeSound() const
{
    std::cout << "Animal sound" << std::endl;
}

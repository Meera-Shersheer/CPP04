/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:07:39 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/10 23:13:06 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	this->type = "Dog";
	std::cout << "Default Constructor of Dog is called" << std::endl;
}

Dog::Dog(const Dog& instance):Animal(instance)
{
	this->type = instance.type;
	std::cout << "Copy Constructor of Dog is called" << std::endl;
}

Dog& Dog::operator=(const Dog& instance)
{
	if (this != &instance)
	{
		Animal::operator=(instance);
	}
	std::cout << "Dog assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{
	std::cout << "Destructor of Dog is called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof Woof" << std::endl;

}
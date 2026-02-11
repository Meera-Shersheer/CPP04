/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:08:01 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/10 23:11:23 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
	this->type = "Cat";
	std::cout << "Default Constructor of Cat is called" << std::endl;
}

Cat::Cat(const Cat& instance): Animal(instance)
{
	this->type = instance.type;
	std::cout << "Copy Constructor of Cat is called" << std::endl;
}

Cat& Cat::operator=(const Cat& instance)
{
	if (this != &instance)
	{
		Animal::operator=(instance);
	}
	std::cout << "Cat assignment operator called" << std::endl;
	return (*this);
}

Cat::~Cat()
{
	std::cout << "Destructor of Cat is called" << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Meow Meow" << std::endl;

}
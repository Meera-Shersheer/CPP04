/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   WrongCat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:08:01 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/09 21:27:47 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "WrongCat.hpp"

WrongCat::WrongCat()
{
	this->type = "WrongCat";
	std::cout << "Default Constructor of WrongCat is called" << std::endl;
}

WrongCat::WrongCat(const WrongCat& instance): WrongAnimal(instance)
{
	this->type = instance.type;
	std::cout << "Copy Constructor of WrongCat is called" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& instance)
{
	if (this != &instance)
	{
		WrongAnimal::operator=(instance);
	}
	std::cout << "WrongCat assignment operator called" << std::endl;
	return (*this);
}

WrongCat::~WrongCat()
{
	std::cout << "Destructor of WrongCat is called" << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Woof Woof [Wrong Meow]" << std::endl;

}
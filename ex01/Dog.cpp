/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mshershe <mshershe@student.42amman.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 21:07:39 by mshershe          #+#    #+#             */
/*   Updated: 2026/02/11 03:00:05 by mshershe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
	this->type = "Dog";
	this->brain = new Brain();
	std::cout << "Default Constructor of Dog is called" << std::endl;
}

Dog::Dog(const Dog& instance):Animal(instance)
{
	this->type = instance.type;
	this->brain = new Brain(*instance.brain);
	std::cout << "Copy Constructor of Dog is called" << std::endl;
}

Dog& Dog::operator=(const Dog& instance)
{
	if (this != &instance)
	{
		Animal::operator=(instance);
		delete this->brain;
		this->brain = new Brain(*instance.brain);
	}
	std::cout << "Dog assignment operator called" << std::endl;
	return (*this);
}

Dog::~Dog()
{
	delete this->brain;
	std::cout << "Destructor of Dog is called" << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Woof Woof" << std::endl;

}

void Dog::set_idea(int i, std::string idea)
{
    this->brain->set_idea(i,idea);
}

std::string Dog::get_idea(int i)
{
    return (this->brain->get_idea(i));
}